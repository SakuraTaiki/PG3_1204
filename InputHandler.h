#pragma once
#include "Command.h"

class InputHandler
{
private:

	// 入力A
	ICommand* pressKeyA_;

	// 入力D
	ICommand* pressKeyD_;

public:

	ICommand* HandleInput();

	/// キーA
	void AssignMoveLeftCommand2PressKeyA();

	/// キーD
	void AssignMoveRightCommand2PressKeyD();
};

