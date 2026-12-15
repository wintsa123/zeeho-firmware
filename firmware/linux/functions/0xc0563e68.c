// 功能：设置当前控制台光标坐标：隐藏光标、调用 gotoxy 定位并用 set_cursor 刷新硬件光标。
// 名称：putconsxy
// 地址：0xc0563e68
// 组件：Linux
// 反编译器：Ghidra 12.2

void putconsxy(undefined4 param_1,undefined1 *param_2)

{
  hide_cursor();
  gotoxy(param_1,*param_2,param_2[1]);
  set_cursor();
  return;
}
