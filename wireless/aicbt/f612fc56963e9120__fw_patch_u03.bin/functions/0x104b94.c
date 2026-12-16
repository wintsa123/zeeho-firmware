// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x000d853c、func_0x000d8648，根据条件分支处理。
// 名称：FUN_00104b94
// 地址：0x104b94
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104b94(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = (*_DAT_00104ccc & 0x3fff) >> 8;
  uVar1 = func_0x000d853c(param_3 * uVar5 * 160000);
  iVar2 = func_0x000d853c(0x400,param_2);
  iVar4 = param_2 * iVar2;
  if (iVar4 == 0) {
    (**(code **)(_DAT_00104cd0 + 0x68))(0,0,0);
  }
  iVar3 = func_0x000d853c(param_3 * 0x271,param_2);
  uVar6 = iVar3 * uVar5 >> 5;
  *_DAT_00104cd8 = *(undefined4 *)(param_1 * 0x20 + _DAT_00104cd4);
  *_DAT_00104ce0 = *(undefined4 *)(param_1 * 0x20 + _DAT_00104cdc);
  *_DAT_00104ce4 = uVar1 >> 8;
  func_0x000d8648(uVar5 * 0x45,iVar4);
  *_DAT_00104ce8 = extraout_r1 << 0x14 | iVar4 - (param_2 * (uVar1 & 0xff) >> 8) * iVar2;
  *_DAT_00104cec = iVar4;
  *_DAT_00104cf0 = 0;
  iVar2 = _DAT_00104cf4;
  *_DAT_00104cf8 = *(undefined4 *)(_DAT_00104cf4 + 0x19a);
  *_DAT_00104cfc =
       ((uVar6 + 1) * 0x20 - iVar3 * uVar5) * 0x10000 |
       (uint)*(ushort *)(iVar2 + 0x19e) << 0x10 | uVar6;
  *_DAT_00104d00 = param_1 << 8 | (uint)*(ushort *)(iVar2 + 0x198) | 1;
  return;
}
