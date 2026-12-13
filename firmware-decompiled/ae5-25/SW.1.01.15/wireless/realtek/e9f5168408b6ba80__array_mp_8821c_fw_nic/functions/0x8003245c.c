// 功能：功能未能确认；检查条件 param_3 == 2。
// 名称：FUN_8003245c
// 地址：0x8003245c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003245c(int param_1,code *param_2,int param_3,byte *param_4)

{
  code *pcVar1;
  code in_v0;
  byte *pbVar2;
  uint in_v1;
  int iVar3;
  code *unaff_s0;
  uint unaff_s1;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  int iStackX_8;
  int iStackX_c;
  uint in_stack_00000020;

  do {
    unaff_s0[in_v1 + unaff_s1 * 0xc + param_3 * 0x7c + 0x1038] = in_v0;
    pcVar4 = param_2 + 1;
    pcVar5 = param_2 + 2;
    pcVar6 = param_2 + 3;
    pcVar1 = param_2 + 4;
    param_2 = param_2 + 5;
    *(uint *)(unaff_s0 + (param_3 * 0x1f + unaff_s1 * 0xc + in_v1 + 0x3f6) * 4) =
         (uint)(byte)*pcVar1 << 0x18 | (uint)(byte)*pcVar6 << 0x10 | (uint)(byte)*pcVar4 |
         (uint)(byte)*pcVar5 << 8;
    in_v1 = in_v1 + 1 & 0xff;
    while (*param_4 <= in_v1) {
      in_stack_00000020 = in_stack_00000020 + 1 & 0xff;
      while (iStackX_c <= (int)in_stack_00000020) {
        param_3 = param_3 + 1;
        param_4 = param_4 + 0x7c;
        if (param_3 == 2) {
          return;
        }
        in_stack_00000020 = 0;
      }
      iVar3 = (uint)*(byte *)(param_1 + param_3 + 4) + iStackX_8;
      *_DAT_8003e404 = (short)iVar3;
      iVar3 = iVar3 * 0x80;
      if (in_stack_00000020 == 0) {
        pbVar2 = (byte *)(iVar3 + _DAT_8003e6e0);
        iVar3 = iVar3 + 1;
        *param_4 = *pbVar2;
      }
      else if (in_stack_00000020 == 1) {
        iVar3 = iVar3 + 0x40;
      }
      param_2 = (code *)(iVar3 + _DAT_8003e6e0);
      in_v1 = 0;
    }
    in_v0 = *param_2;
    unaff_s0 = FUN_80100000;
    unaff_s1 = in_stack_00000020;
  } while( true );
}
