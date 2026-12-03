#include "calculate.h"

namespace helper {

     double simple_sigmoid(const double raw_input ) {
        return 1.0 / (1.0 + exp(-raw_input));
    }
}

namespace penalty_factor {

      double calculate_penalty_factor(const double Enemy_pressing_ability ) {

        const double normalised_EA = Enemy_pressing_ability/50;
        const double temp = normalised_EA * 3;
        const double Pf = helper::simple_sigmoid(temp);

        return 1.5*Pf + 2.0;
    }
}

namespace Winning_rate {

     double calculate_wr(const double Enemy_pressing_ability, const double possession ) {
        const double temp = possession/100;
        const double Pf = penalty_factor::calculate_penalty_factor(Enemy_pressing_ability);

        const double possession_squared = std::pow(temp,2);
         constexpr double scale = 14;

        const double wr = scale * possession_squared *  std::exp( -1.0 * Pf * temp ) ;

        return wr;

    }
}