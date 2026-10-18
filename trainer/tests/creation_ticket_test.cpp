#include "bridge/creation_ticket.hpp"
#include <cassert>
#include <iostream>
int main() {
    using pztrainer::bridge::BuildCreationTicket;
    std::string output="unchanged";
    for (const auto* invalid:{"", "0", "-1", "1a", "9223372036854775808", "12345678901234567890"}) {
        assert(!BuildCreationTicket(invalid,"data",output));assert(output=="unchanged");
    }
    assert(BuildCreationTicket("9223372036854775807",u8"外观\x1f数据",output));
    assert(output==std::string("9223372036854775807\x1f")+u8"外观\x1f数据");
    std::cout<<"Creation request ticket checks passed: 14\n";
}
