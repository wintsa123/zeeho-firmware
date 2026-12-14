// 功能：功能未能确认。读取 0x80201410 的字，写入 s0+0x0 指向的字，比较 v0 与 4096，经 0x80200490 回调。
// 名称：FUN_8004ff34
// 地址：0x8004ff34
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ff34(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_3 != 0xffffffff) {
    if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
      iVar3 = iRam80201410;
    }
    else {
      iVar3 = iRam80201414;
    }
    uVar1 = *(uint *)(param_2 + iVar3);
    uVar2 = (*pcRam80200490)(param_3);
    param_4 = param_4 << (uVar2 & 0x1f) | ~param_3 & uVar1;
  }
  if (((param_2 & 0xff00) == 0x1000) || ((param_2 & 0xff00) == 0)) {
    iVar3 = iRam80201410;
  }
  else {
    iVar3 = iRam80201414;
  }
  *(uint *)(param_2 + iVar3) = param_4;
  return;
}
