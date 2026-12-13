// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80101cec
// 地址：0x80101cec
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101cec(void)

{
  int in_v0;
  undefined4 uVar1;
  uint in_v1;
  int iVar2;
  int unaff_s1;
  undefined1 auStackX_0 [16];
  uint in_stack_00000138;
  uint in_stack_0000013c;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000164;

  do {
    (**(code **)(in_v0 + 0x75a0))(in_stack_0000013c,0x100,unaff_s1 + in_v1);
    in_stack_0000013c = in_stack_0000013c - 0x100 & 0xffff;
    in_v1 = in_stack_00000138 + 0x100 & 0xffff;
    while( true ) {
      if (in_stack_0000013c == 0) {
        _DAT_802088a8 = in_stack_00000164 + _DAT_802088a8;
        _DAT_802088ac = _DAT_802088ac - 1;
        if (_DAT_802088ac == 0) {
          iVar2 = -0x7fdf0000;
          uVar1 = FUN_80030db8(0x80210000);
          FUN_80030de0(iVar2 + -0x7750,uVar1);
          FUN_80030dd8(uVar1,0);
          FUN_80030ddc(uVar1,0);
          func_0x8003502c();
          DAT_802088a4 = *(undefined1 *)((int)register0x00000074 + 0x13c);
          _DAT_802088a8 = in_stack_0000013c;
          _DAT_802088ac = in_stack_0000013c;
        }
                    /* WARNING: Could not recover jumptable at 0x80101da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      if (0xff < in_stack_0000013c) break;
      (*DAT_802075a0)(in_stack_0000013c,in_stack_0000013c,unaff_s1 + in_v1);
      in_stack_0000013c = 0;
    }
    in_v0 = -0x7fe00000;
    in_stack_00000138 = in_v1;
  } while( true );
}
