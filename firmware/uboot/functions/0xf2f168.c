// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f1caac、FUN_00f1de08、FUN_00f1dee4、FUN_00f1e588，使用字符串 "logo size large then fb buffer!! "，根据条件分支处理。
// 名称：FUN_00f2f168
// 地址：0xf2f168
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f2f024) */
/* WARNING: Removing unreachable block (ram,0x00f2f0d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2f168(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 local_24;
  uint uStack_20;

  if (((_DAT_9e839408 != 0x45) && (param_3 = _DAT_9e839408 & 0xfffffffd, param_3 != 0x41)) &&
     (_DAT_9e839408 != 0xff)) {
    FUN_00f1caac();
    return;
  }
  local_28 = 0;
  local_24 = param_2;
  uStack_20 = param_3;
  uVar1 = FUN_00f1de08();
  uVar2 = FUN_00f1dee4();
  iVar3 = FUN_00f1e588();
  if (((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) || (_DAT_9e839408 == 0xff)
     ) {
    if (iVar3 == 0) {
      uVar4 = FUN_00f2ec2c(0);
    }
    else {
      uVar4 = FUN_00f2ec2c();
    }
    FUN_00f083a8(uVar2,uVar4,0);
    iVar3 = FUN_00f1e590();
    if (uVar1 < -iVar3 - 0x20U) {
      FUN_00f19ce4("logo size large then fb buffer!!\n");
      return;
    }
    FUN_00f1de58(&local_28,&local_24);
    uVar2 = local_24;
    iVar5 = FUN_00f2ec2c();
    FUN_00f083a8(uVar2,iVar3 + 0x20 + iVar5,-0x20 - iVar3);
    FUN_00f0572c(local_24,local_24);
  }
  else {
    FUN_00f1de58(&local_28,&local_24);
    iVar3 = FUN_00f2ec6c(local_24,0);
    if (_DAT_00f979e4 == -1) {
      FUN_00f19ce4("USE ERROR GEMINI_PACK.BIN\n");
    }
    if (iVar3 == -1) {
      FUN_00f57fa0(local_24,0,0x20);
    }
  }
  FUN_00f1def4(local_28);
  return;
}
