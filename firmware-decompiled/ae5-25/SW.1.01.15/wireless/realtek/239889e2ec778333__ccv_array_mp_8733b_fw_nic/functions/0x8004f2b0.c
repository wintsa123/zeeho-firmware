// 功能：功能未能确认。读取 0x80201410 的字，比较 v1 与 4096，经 0x80200490 回调。
// 名称：FUN_8004f2b0
// 地址：0x8004f2b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_8004f2b0(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
    iVar2 = iRam80201410;
  }
  else {
    iVar2 = iRam80201414;
  }
  uVar3 = *(uint *)((param_1 & 0xffff) + iVar2);
  if (param_2 != 0xffffffff) {
    uVar1 = (*pcRam80200490)(param_2);
    uVar3 = (uVar3 & param_2) >> (uVar1 & 0x1f);
  }
  return uVar3;
}
