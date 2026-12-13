// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80109384
// 地址：0x80109384
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801094b4) overlaps instruction at (ram,0x801094b0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80109384(byte *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  byte *pbVar1;
  int in_v0;
  int iVar2;
  uint in_v1;
  int extraout_v1;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint unaff_s1;
  undefined1 uStack0000001a;
  code *in_stack_00000034;

  pbVar1 = _DAT_8003e788;
  if (((in_v1 & (uint)param_1) != 0) && ((uint)param_1 >> 5 == unaff_s1)) {
    param_2 = (uint)*_DAT_8003e788;
    *_DAT_8003e788 = *_DAT_8003e788 & 0x8f;
    *(undefined4 *)(in_v0 + 0x228) = *_DAT_8003e784;
    *(undefined4 *)(in_v0 + 0x224) = *_DAT_8003e780;
    *(undefined4 *)(in_v0 + 0x230) = *_DAT_8003e71c;
    *(undefined4 *)(in_v0 + 0x22c) = *_DAT_8003e308;
    param_1 = pbVar1;
  }
  if (((DAT_80207ef4 & 1) != 0) && (DAT_80207ef4 >> 5 == unaff_s1)) {
    param_6 = *_DAT_8003e308;
    param_5 = *_DAT_8003e71c;
    param_7 = 0x2d;
    param_10._2_2_ = 9;
    (*DAT_80207250)(&uStack0000001a,&param_6,4);
    iVar2 = (**(code **)(extraout_v1 + 0x7250))
                      ((undefined1 *)((int)register0x00000074 + 0x1e),&param_5,4);
    *(char *)(iVar2 + 0x22) = (char)unaff_s1;
    uVar3 = (uint)DAT_80207ef7;
    (*DAT_802072b8)();
    param_2 = DAT_80207ef7 & 0x7f;
    param_3 = DAT_80207ef6 & 0x7f;
    param_1 = (byte *)(uVar3 >> 7 & 0xff);
    if (param_1 == (byte *)0x0) {
      param_2 = param_2 * 0x20 - 0x30 & 0xffff;
    }
  }
  DAT_80207f34 = DAT_80207ef5 & 0x7f;
  DAT_80207f35 = DAT_80207ef4 >> 1 & 1;
  DAT_80207f38 = DAT_80207ef6 >> 7;
  DAT_80207f37 = DAT_80207ef4 >> 3 & 1;
  DAT_80207f36 = DAT_80207ef4 >> 2 & 1;
  DAT_80207f39 = 0;
  UNRECOVERED_JUMPTABLE = in_stack_00000034;
  FUN_80037f2c(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x801094bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
