// 功能：将对象 +8 起的四字节窗口与 HCI 复位帧 01 03 0c 00 比较，匹配时提交 0xc03，否则窗口左移一字节。
// 名称：FUN_0010672c
// 地址：0x10672c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

bool FUN_0010672c(int param_1)

{
  int iVar1;
  undefined4 local_c;

  local_c = 0xc0301;
  iVar1 = func_0x000d8aa8(&local_c,param_1 + 8,4);
  if (iVar1 == 0) {
    func_0x000d4a3c(0xc03,0,0);
  }
  else {
    func_0x00080e6c(4);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_1 + 9);
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_1 + 10);
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0xb);
  }
  return iVar1 == 0;
}
