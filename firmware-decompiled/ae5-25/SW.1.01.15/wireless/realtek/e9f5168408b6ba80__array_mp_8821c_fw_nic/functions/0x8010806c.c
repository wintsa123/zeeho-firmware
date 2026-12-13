// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010806c
// 地址：0x8010806c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801081c4) overlaps instruction at (ram,0x801081c2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010806c(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;

  if (((((DAT_80207efc & 0x1f ^ param_1) & 0xff) == 0) &&
      ((param_1 = (uint)DAT_80207efb, (DAT_80207efb & 1) == 0 || (_DAT_80207f1c != _DAT_80207f04))))
     && ((param_1 = (uint)DAT_80207efb, (DAT_80207efb & 0x10) == 0 ||
         (_DAT_80207f24 != _DAT_80207f0c)))) {
    uVar1 = *_DAT_8003e780;
    uVar2 = *_DAT_8003e784;
    *_DAT_8003e788 = *_DAT_8003e788 & 0x8f;
    uVar3 = *_DAT_8003e308;
    uVar4 = *_DAT_8003e71c;
    FUN_80038010(0,0,uVar3,uVar2);
    FUN_80038010(1,0);
    uVar6 = (uint)DAT_80207efb;
    FUN_80038010(2,uVar6,_DAT_80207f0c,_DAT_80207f10,uVar4,uVar3,uVar2,uVar1);
    iVar5 = FUN_80038010(4,uVar6 >> 5 & 0xff,_DAT_80207f14,_DAT_80207f18);
    iVar5 = (**(code **)(iVar5 + 0x7250))(&DAT_80207f24,&DAT_80207f0c,0x10);
    param_1 = (uint)*(byte *)(iVar5 + 0x7efb);
  }
  iVar5 = FUN_80038010(3,param_1 >> 1 & 7);
  (**(code **)(iVar5 + 0x7250))(&DAT_80207f1c,&DAT_80207f04,8);
                    /* WARNING: Could not recover jumptable at 0x801081cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
