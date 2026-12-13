// 功能：功能未能确认；检查条件 param_3 == 2。
// 名称：FUN_800324b8
// 地址：0x800324b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800324b8(int param_1,undefined1 *param_2,int param_3,byte *param_4)

{
  uint in_v0;
  byte *pbVar1;
  uint in_v1;
  int iVar2;
  uint unaff_s0;
  byte *pbVar3;
  byte *pbVar4;
  uint unaff_s1;
  code *in_t8;
  byte local_res1;
  int iStackX_8;
  int local_resc;
  uint in_stack_00000020;

  do {
    *(uint *)in_t8 = unaff_s0 << 0x18 | unaff_s1 << 0x10 | in_v0 | (uint)local_res1 << 8;
    in_v1 = in_v1 + 1 & 0xff;
    while (*param_4 <= in_v1) {
      in_stack_00000020 = in_stack_00000020 + 1 & 0xff;
      while (local_resc <= (int)in_stack_00000020) {
        param_3 = param_3 + 1;
        param_4 = param_4 + 0x7c;
        if (param_3 == 2) {
          return;
        }
        in_stack_00000020 = 0;
      }
      iVar2 = (uint)*(byte *)(param_1 + param_3 + 4) + iStackX_8;
      *_DAT_8003e404 = (short)iVar2;
      iVar2 = iVar2 * 0x80;
      if (in_stack_00000020 == 0) {
        pbVar1 = (byte *)(iVar2 + _DAT_8003e6e0);
        iVar2 = iVar2 + 1;
        *param_4 = *pbVar1;
      }
      else if (in_stack_00000020 == 1) {
        iVar2 = iVar2 + 0x40;
      }
      param_2 = (undefined1 *)(iVar2 + _DAT_8003e6e0);
      in_v1 = 0;
    }
    *(undefined1 *)(in_stack_00000020 * 0xc + param_3 * 0x7c + in_v1 + -0x7fefefc8) = *param_2;
    pbVar3 = param_2 + 1;
    local_res1 = param_2[2];
    pbVar4 = param_2 + 3;
    pbVar1 = param_2 + 4;
    param_2 = param_2 + 5;
    in_t8 = FUN_80100000 + (param_3 * 0x1f + in_stack_00000020 * 0xc + in_v1 + 0x3f6) * 4;
    unaff_s1 = (uint)*pbVar4;
    unaff_s0 = (uint)*pbVar1;
    in_v0 = (uint)*pbVar3;
  } while( true );
}
