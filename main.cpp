#include <cstdint>
#include <iomanip>
#include <iostream>

int fact(int num);

void print_frame_info(int num)
{
    std::cout << "fact(" << num << ")" << '\n';
    std::cout << "  function address: 0x"
              << std::hex
              << reinterpret_cast<std::uintptr_t>(&fact)
              << std::dec
              << '\n';
    std::cout << "  address of num: " << static_cast<const void*>(&num) << '\n';

    int local_value = num;
    std::cout << "  address of local_value: " << static_cast<const void*>(&local_value) << '\n';
}

int fact(int num)
{
    print_frame_info(num);

    if (num == 0)
    {
        std::cout << "  return 1" << '\n';
        return 1;
    }

    const int result = num * fact(num - 1);
    std::cout << "  return " << result << '\n';
    return result;
}

int main()
{
    const int value = 3;
    const int result = fact(value);

    std::cout << "fact(" << value << ") = " << result << '\n';
    return 0;
}