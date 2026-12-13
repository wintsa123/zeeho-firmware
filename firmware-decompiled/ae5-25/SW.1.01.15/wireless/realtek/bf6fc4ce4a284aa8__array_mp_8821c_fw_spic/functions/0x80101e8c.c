// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80101e8c
// 地址：0x80101e8c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101e8c(void)

{
  int iVar1;
  int extraout_v1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  *_DAT_800371f8 = _DAT_800371fc;
  iVar1 = FUN_800325d8(1,1);
  uVar2 = *(undefined4 *)(iVar1 + 0x130);
  uVar4 = *(undefined4 *)(iVar1 + 0x138);
  uVar3 = *(undefined4 *)(iVar1 + 0x134);
  *_DAT_80037200 = *(undefined4 *)(iVar1 + 0x13c);
  *_DAT_80037204 = uVar4;
  *_DAT_80037208 = uVar3;
  *_DAT_8003720c = uVar2;
  *_DAT_80037210 = *(undefined4 *)(iVar1 + 0x124);
  *_DAT_80037214 = *(undefined4 *)(iVar1 + 0x120);
  for (uVar5 = 0; (uVar5 < DAT_80200168 && ((&DAT_8020722c)[uVar5] != 0)); uVar5 = uVar5 + 1 & 0xff)
  {
  }
  *_DAT_80037218 = *_DAT_80037218 & 0x7f;
  (*DAT_802072a0)(0,0x200100,_DAT_8003721c,0x48,0,0);
  (**(code **)(extraout_v1 + 0x72a0))(0,0x2069a8,_DAT_80037220,0x400,0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
