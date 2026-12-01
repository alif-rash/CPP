#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <cstddef>
#include <deque>
#include <vector>

class PmergeMe
{
    private:
        std::vector<int> _vec;
        std::deque<int> _deq;

        static std::size_t getJacobsthal(std::size_t n);

        static std::vector<int> mergeInsertSortVect(const std::vector<int> &input);
        static void insertBinaryVector(std::vector<int> &sorted, int val); 

        static std::deque<int> mergeInsertSortDeque(const std::deque<int> &input);
        static void insertBinaryDeque(std::deque<int> &sorted, int val);
    public:
        PmergeMe();
        PmergeMe(const PmergeMe &other);
        PmergeMe &operator=(const PmergeMe &other);
        ~PmergeMe();

        int run(int ac, char **av);
    };

#endif