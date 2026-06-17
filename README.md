# Credit Card Validator in C

A command-line program written in C that:

- Validates credit card numbers using Luhn's Algorithm
- Detects VISA cards
- Detects American Express cards
- Detects MasterCard cards

## Build
//Add the official CS50 repository to your system
curl -s https://packagecloud.io/install/repositories/cs50/repo/script.deb.sh | sudo bash

//Install the CS50 library
sudo apt install libcs50

gcc credit.c -lcs50 -o credit


##Sample data
378282246310005   -> AMEX
371449635398431   -> AMEX
5555555555554444  -> MASTERCARD
4012888888881881  -> VISA
4222222222222     -> VISA
1234567890        -> INVALID
## Run

./credit
=======
# credit-card-validator-c
A C program that validates credit card numbers using Luhn's Algorithm and identifies VISA, AMEX, and MasterCard cards.

