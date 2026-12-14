// 功能：功能未能确认。读取 0x802019b8 的字，比较 a0 与 1。
// 名称：FUN_8004f170
// 地址：0x8004f170
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004f170(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 1) {
    iVar2 = iRam80201b1c;
  }
  else if (param_1 == 0) {
    iVar2 = iRam802019b8;
  }
  else {
    if (param_1 != 2) {
      uVar1 = 0;
      if (param_1 == 3) {
        uVar1 = *(undefined4 *)(param_2 * 4 + iRam80201b24);
      }
      return uVar1;
    }
    iVar2 = iRam80201b20;
  }
  return *(undefined4 *)(param_2 * 4 + iVar2);
}
