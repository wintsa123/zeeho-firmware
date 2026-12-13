// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80101f20
// 地址：0x80101f20
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101f20(void)

{
  int iVar1;
  int extraout_v1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  *_DAT_8003e2b0 = _DAT_8003e2b4;
  iVar1 = thunk_FUN_80034cb0(1,1);
  uVar2 = *(undefined4 *)(iVar1 + 0x130);
  uVar4 = *(undefined4 *)(iVar1 + 0x138);
  uVar3 = *(undefined4 *)(iVar1 + 0x134);
  *_DAT_8003e2b8 = *(undefined4 *)(iVar1 + 0x13c);
  *_DAT_8003e2bc = uVar4;
  *_DAT_8003e2c0 = uVar3;
  *_DAT_8003e2c4 = uVar2;
  *_DAT_8003e2c8 = *(undefined4 *)(iVar1 + 0x124);
  *_DAT_8003e2cc = *(undefined4 *)(iVar1 + 0x120);
  for (uVar5 = 0; (uVar5 < DAT_80200168 && ((&DAT_8020722c)[uVar5] != 0)); uVar5 = uVar5 + 1 & 0xff)
  {
  }
  *_DAT_8003e2d0 = *_DAT_8003e2d0 & 0x7f;
  (*DAT_802072a0)(0,0x200100,_DAT_8003e2d4,0x48,0,0);
  (**(code **)(extraout_v1 + 0x72a0))(0,0x2069a8,_DAT_8003e2d8,0x400,0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
