# Bank ATM System — System Design

## 1. Design Decisions

### 1.1 Account ID Generation

- Persistent counter.
- Initial account ID: 1001.
- IDs are never reused.
- Counter is stored in a separate text file.

### 1.2 Account Deletion

- Soft deletion.
- Account status changes from ACTIVE to CLOSED.
- Transaction history is preserved.

### 1.3 Contact Information

- Phone and email are optional.
- Provided contact information must be valid.
- Duplicate phone numbers and email addresses are not allowed.

### 1.4 Balance Limits

- Minimum balance: 0.00.
- No artificial maximum balance.
- Deposit and withdrawal amounts must be positive.
- Monetary values use two decimal places.

### 1.5 Enum Storage

- Enums are stored as integers.
- Integer values are converted into readable text when displayed.

## 2. Data Structures

### 2.1 Date

Represents an account opening date or transaction date.

```c
typedef struct {
    int day;
    int month;
    int year;
} Date;
```

### 2.2 Contact

Stores customer contact information (phone and email address).

```c
typedef struct {
    char phone[20];
    char email[100];
} Contact;
```

### 2.3 Account Type

The AccountType enumeration defines the available types of bank accounts.

```c
typedef enum {
    SAVINGS = 1,
    CHECKING = 2
} AccountType;
```

### 2.4 Account Status

The AccountStatus enumeration defines whether an account is active or closed.

```c
typedef enum {
    ACTIVE = 1,
    CLOSED = 2
} AccountStatus;
```

### 2.5 Account

The Account structure stores all information associated with a customer's bank account.

```c
typedef struct {
    int id;
    char firstName[50];
    char lastName[50];
    AccountType type;
    double balance;
    char pin[5];
    AccountStatus status;
    Date openingDate;
    Contact contact;
} Account;
```

### 2.6 Transaction Type

The Transaction Type enumeration identifies the type of financial operation.

```c
typedef enum {
    DEPOSIT = 1,
    WITHDRAWAL = 2
} TransactionType;
```

### 2.7 Transaction

The Transaction structure stores information about each financial operation.

```c
typedef struct {
    int accountId;
    TransactionType type;
    double amount;
    double balanceAfter;
    Date date;
} Transaction;
```

### 2.8 Account List

The Account List structure manages a dynamically allocated array of accounts.

```c
typedef struct {
    Account *accounts;
    int count;
    int capacity;
} AccountList;
```
