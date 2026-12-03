#include "calculate.h"

int main() {

    // while (true) {
    //
    //     std::print( "please input the enemy EA pressing stats: " );
    //     std::cin >> EP;
    //
    //     if (EP == -1.0) {
    //         break;
    //     }
    //
    //
    //
    //     std::print( "please input intended possession like 0 to 100: " );
    //     std::cin >> possession;
    //
    //     std::println( "Your winning rate is {} ", Winning_rate::calculate_wr( EP, possession ) );
    //
    // }

    // for  ( int i = 1; i <= 100; i++) {
    //
    //
    //     std::println( "Your winning rate at possession {} is {} ", i, Winning_rate::calculate_wr( 60, i ) );
    // }
    std::println("{}", penalty_factor::calculate_penalty_factor(80));

    return 0;

}
