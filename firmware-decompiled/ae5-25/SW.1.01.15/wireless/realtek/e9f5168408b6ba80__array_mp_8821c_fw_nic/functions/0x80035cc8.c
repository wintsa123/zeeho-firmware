// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80035cc8
// 地址：0x80035cc8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80035cc8(void)

{
  int iVar1;
  undefined *in_v0;
  char extraout_v1;
  int extraout_v1_00;
  int in_v1;
  uint uVar2;
  int unaff_s1;
  uint uVar3;
  uint in_stack_00000010;
  code *UNRECOVERED_JUMPTABLE;

  do {
    in_v0[0x3e94] = in_v0[0x3e94] + '\x01';
    *(undefined1 *)(in_v1 + 0x65c) = 1;
    in_v0[0x3e95] = in_v0[0x3e95] + '\x01';
code_r0x80035ce2:
    while( true ) {
      if (DAT_8020405c == '\x04') {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003ea3c,DAT_8020407a);
      }
      if ((unaff_s1 == 1) && (DAT_8020405d == in_stack_00000010)) {
                    /* WARNING: Could not recover jumptable at 0x80035de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      if (DAT_8020405c != '\x02') break;
      func_0x801048b8(0);
      iVar1 = FUN_801055f4();
      DAT_8020405d = extraout_v1 + 1;
      if ((iVar1 == 0) || (2 < bRam80208352)) goto code_r0x80035c96;
      bRam80208352 = bRam80208352 + 1;
    }
    if (DAT_8020405c != '\x03') break;
    do {
      func_0x80105ac0(0);
      in_v1 = extraout_v1_00 + 0x7ce8;
    } while (*(char *)(extraout_v1_00 + 0x8344) != '\x05');
    in_v0 = &DAT_802001c8;
  } while( true );
  uVar2 = 0;
  if (DAT_8020405c == '\x01') {
    do {
      func_0x80105368(0,uVar2);
      uVar3 = uVar2 + 1 ^ 8;
      func_0x8010580c(0);
      uVar2 = uVar2 + 1;
    } while (uVar3 != 0);
code_r0x80035c96:
    DAT_8020405c = DAT_8020405c + '\x01';
  }
  goto code_r0x80035ce2;
}
