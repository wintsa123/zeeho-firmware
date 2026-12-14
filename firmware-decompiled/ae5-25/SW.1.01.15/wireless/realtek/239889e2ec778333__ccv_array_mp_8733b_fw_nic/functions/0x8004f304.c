// 功能：功能未能确认。读取 0x80201410 的字，写入 s0+0x0 指向的字，比较 v0 与 4096，经 0x80200490 回调。
// 名称：FUN_8004f304
// 地址：0x8004f304
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f304(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_1 & 0xffff;
  if (param_2 == 0xffffffff) {
    if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
      *(uint *)(uVar4 + iRam80201414) = param_3;
      return;
    }
    iVar1 = iRam80201410;
  }
  else {
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = iRam80201410;
    }
    else {
      iVar1 = iRam80201414;
    }
    uVar2 = *(uint *)(uVar4 + iVar1);
    uVar3 = (*pcRam80200490)(param_2);
    param_3 = param_3 << (uVar3 & 0x1f) & param_2 | ~param_2 & uVar2;
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = iRam80201410;
    }
    else {
      iVar1 = iRam80201414;
    }
  }
  *(uint *)(uVar4 + iVar1) = param_3;
  return;
}
