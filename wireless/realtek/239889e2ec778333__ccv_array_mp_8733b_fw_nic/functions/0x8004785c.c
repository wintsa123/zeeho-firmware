// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047340、FUN_8004731c、FUN_800477dc、FUN_800474d4、FUN_800470c4，操作全局量 LAB_80047908，根据条件分支处理。
// 名称：FUN_8004785c
// 地址：0x8004785c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004785c(byte param_1,undefined4 param_2)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = (uint)param_1;
  if (9 < uVar4) {
    return;
  }
  FUN_80047340(*pbRam802046e8,uVar4,param_2);
  iVar1 = FUN_8004731c(*pbRam802046e8,uVar4);
  if (iVar1 != 0) {
    FUN_800477dc();
  }
  FUN_800474d4(2,uVar4);
  *pbRam802046e8 = param_1;
  psVar2 = (short *)(iRam802046dc + (uVar4 + 0xc) * 2);
  *psVar2 = *psVar2 + 1;
  iVar1 = iRam802046e4 + uVar4 * 4;
  FUN_800470c4(uVar4 - 5 < 4,*(undefined1 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 5));
  if ((uVar4 - 2 & 0xff) < 2) {
    FUN_80046f70(1,1);
  }
  else {
    FUN_80046f70(1,0);
    if (uVar4 == 6) {
      uVar3 = 1;
      goto LAB_80047908;
    }
  }
  uVar3 = 0;
LAB_80047908:
  FUN_80046f70(0,uVar3);
  return;
}
