// 功能：功能未能确认。读取 0x80201408 的字，比较 v0 与 4096，经 0x80200490 回调。
// 名称：FUN_8004ff94
// 地址：0x8004ff94
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_8004ff94(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
    iVar1 = iRam80201408;
  }
  else {
    iVar1 = iRam8020140c;
  }
  uVar3 = *(uint *)(param_2 + iVar1);
  uVar2 = (*pcRam80200490)(param_3);
  return (uVar3 & param_3) >> (uVar2 & 0x1f);
}
