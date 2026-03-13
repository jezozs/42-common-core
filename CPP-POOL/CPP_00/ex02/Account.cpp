
#include "Account.hpp"
#include <iostream>
#include <ctime>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

int	Account::getNbAccounts()
{
    return(_nbAccounts);
}
int	Account::getTotalAmount()
{
    return(_totalAmount);    
}
int	Account::getNbDeposits()
{
    return (_totalNbDeposits);
}
int	Account::getNbWithdrawals()
{
    return (_totalNbWithdrawals);
}
void	Account::_displayTimestamp()
{
    time_t timestamp;
    struct tm *time;

    timestamp = std::time(NULL);
    time = std::localtime(&timestamp);
    std::cout << "[" << time->tm_year + 1900 << time->tm_mon << time->tm_mday;
    std::cout << "_";
    std::cout << time->tm_hour << time->tm_min << time->tm_sec << "] ";
}
void	Account::displayAccountsInfos()
{
    _displayTimestamp();
    std::cout << "accounts:" << getNbAccounts() << ";";
    std::cout << "total:" << getTotalAmount() << ";";
    std::cout << "deposits:" << getNbDeposits() << ";";
    std::cout << "withdrawals:" << getNbWithdrawals() << std::endl;
}
Account::Account( int initial_deposit )
{
    _amount=initial_deposit;
    _totalAmount+=initial_deposit;
    _displayTimestamp();
    _accountIndex = _nbAccounts++;
    std::cout << "index:" << _accountIndex << ";";
    std::cout << "amount:" << _amount << ";";
    std::cout << "created" << std::endl;
}
Account::~Account()
{
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";";
    std::cout << "amount:" << _amount << ";";
    std::cout << "closed" << std::endl;
}
void Account::makeDeposit(int deposit)
{
    _displayTimestamp();
    std::cout << "index:" <<_accountIndex <<";";
    std::cout << "p_amount:" << _amount<<";";
    std::cout << "deposit:" << deposit<<";";
    _amount+=deposit;
    _totalAmount+=deposit;
    _nbDeposits++;
    _totalNbDeposits++;
    std::cout << "amount:" << _amount<<";";
    std::cout << "nb_deposits:" << _nbDeposits<< std::endl;
}
bool Account::makeWithdrawal(int withdrawal)
{
    _displayTimestamp();
     std::cout << "index:" <<_accountIndex <<";";
    std::cout << "p_amount:" << _amount<<";";
    if(_amount < withdrawal)
    {
        std::cout << "withdrawal:refused\n";
        return (false);
    }
    else
    {
        std::cout << "withdrawal:" << withdrawal<< ";";
        _amount-=withdrawal;
        _totalAmount-=withdrawal;
        _nbWithdrawals++;
        _totalNbWithdrawals++;
        std::cout << "amount:" << _amount<< ";";
        std::cout << "nb_withdrawals:" << _nbWithdrawals << std::endl;
        return(true);
    }
}
int Account::checkAmount() const
{
    return(_amount);
}
void Account::displayStatus()const
{
     _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";";
    std::cout << "amount:" << _amount << ";";
    std::cout << "deposits:" << _nbDeposits << ";";
    std::cout << "withdrawals:" << _nbWithdrawals << std::endl;
}
