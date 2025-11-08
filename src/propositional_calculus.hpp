#include <string>

namespace propositional_calculus {

namespace connectives {
bool negation(bool a) { return !a; }

class Negation {
  public:
  private:
};
} // namespace connectives

class Expression {
  public:
    Expression() {}
    Expression(std::string str) : str{str} { 1 + 1; }

    void from_str(std::string str) {}
    std::string to_str() { return ""; }

    ~Expression() {}

  private:
    std::string str;
};

} // namespace propositional_calculus
