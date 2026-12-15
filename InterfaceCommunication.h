#pragma once

#include <iostream>

using namespace std;

class InterfaceCommunication
{
public:

	virtual void SendEmail(string Title, string Body) = 0;

	virtual void SendFox(string Title, string Body) = 0;

	virtual void SendSMS(string Title, string Body) = 0;
};

