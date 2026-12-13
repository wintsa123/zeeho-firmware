// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800387b0
// 地址：0x800387b0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038808) overlaps instruction at (ram,0x80038804)
    */

void FUN_800387b0(uint param_1,code *param_2)

{
  byte bVar1;
  uint in_v0;
  uint uVar2;
  code *pcVar3;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  int extraout_v1_00;
  undefined1 *puVar4;
  byte *unaff_s0;
  code *unaff_s1;
  undefined1 auStackX_0 [16];
  undefined4 uStack00000018;
  code *in_stack_00000020;
  int in_stack_00000024;
  code *in_stack_00000028;
  ushort *in_stack_0000002c;
  undefined4 in_stack_00000030;
  code *in_stack_00000034;
  int in_stack_00000038;
  uint uStack0000003c;
  code *in_stack_0000004c;

  uStack0000003c = param_1 & in_v0;
  UNRECOVERED_JUMPTABLE = (code *)(uint)*unaff_s0;
  if ((UNRECOVERED_JUMPTABLE < param_2) &&
     (unaff_s1 = UNRECOVERED_JUMPTABLE, in_stack_00000028 = UNRECOVERED_JUMPTABLE,
     in_stack_00000038 != 0)) {
    unaff_s1 = (code *)(((uint)UNRECOVERED_JUMPTABLE | 0xffffff80) & in_v0);
  }
  if (*(short *)(&DAT_802001c8 + (in_stack_00000024 + 0x17b4) * 2) == 0) goto LAB_80038bc4;
  if ((2 < *(ushort *)(&DAT_802001c8 + (in_stack_00000024 + 0x1834) * 2)) &&
     ((DAT_80202e28 & 2) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ef90);
  }
  in_stack_00000020 = (code *)&DAT_802001c8;
  in_stack_0000002c = (ushort *)(&DAT_802001c8 + (in_stack_00000024 + 0x18b4) * 2);
  in_stack_00000034 = DAT_80207540;
  (*DAT_80207540)((uint)*(ushort *)(&DAT_802001c8 + (in_stack_00000024 + 0x17b4) * 2) -
                  (uint)*in_stack_0000002c);
  puVar4 = (undefined1 *)register0x00000074;
  in_stack_0000002c = (ushort *)(*DAT_80207540)();
  *(undefined2 *)(unaff_s0 + 0x2c) = *(undefined2 *)(puVar4 + 0x34);
  if ((*(uint *)(in_stack_00000020 + 0x2c60) & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(&DAT_80200000,in_stack_00000034,in_stack_0000002c);
  }
  if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003efa8,*(undefined2 *)(&DAT_802001c8 + (in_stack_00000024 + 0x18b4) * 2),
                 *(undefined2 *)(&DAT_802001c8 + (in_stack_00000024 + 0x17b4) * 2),
                 *(undefined2 *)(&DAT_802001c8 + (in_stack_00000024 + 0x1834) * 2));
  }
  if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(in_stack_00000024,(uStack0000003c & 0x18) >> 3,in_stack_00000030,unaff_s1);
  }
  func_0x80107564(in_stack_00000024,in_stack_00000034,in_stack_00000028,&uStack00000018);
  uVar2 = 10;
  if (extraout_v1_00 == 0) {
    uVar2 = (uint)(byte)in_stack_00000028[-0x7fdfd39c];
  }
  UNRECOVERED_JUMPTABLE = (code *)0x0;
  if ((uint)uStack00000018._2_2_ < (ushort)uStack00000018 + 3 + uVar2) {
    UNRECOVERED_JUMPTABLE =
         (code *)(uVar2 + (((ushort)uStack00000018 + 3) - (uint)uStack00000018._2_2_) & 0xff);
  }
  in_stack_00000020 = (code *)0x0;
  if ((uint)uStack00000018._2_2_ <
      (uint)(byte)in_stack_00000028[-0x7fdfd3f0] + (uint)(ushort)uStack00000018) {
    in_stack_00000020 =
         (code *)(((uint)(ushort)uStack00000018 - (uint)uStack00000018._2_2_) +
                  (uint)(byte)in_stack_00000028[-0x7fdfd3f0] & 0xff);
  }
  if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003efd0,in_stack_00000028[-0x7fdfd3f0],in_stack_00000028[-0x7fdfd39c]);
  }
  if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003efe0,in_stack_00000020,UNRECOVERED_JUMPTABLE);
  }
  pcVar3 = (code *)(unaff_s0[0x40] & 0x3f);
  if ((char)unaff_s0[0x40] < '\0') {
    if (UNRECOVERED_JUMPTABLE < pcVar3) {
      UNRECOVERED_JUMPTABLE = (code *)0x0;
    }
    else {
      UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE - (int)pcVar3 & 0xff);
    }
    if (in_stack_00000020 < pcVar3) {
      in_stack_00000020 = (code *)0x0;
    }
    else {
      in_stack_00000020 = (code *)((int)in_stack_00000020 - (int)pcVar3 & 0xff);
    }
  }
  else if ((unaff_s0[0x40] & 0x3f) != 0) {
    in_stack_00000020 = (code *)((uint)(in_stack_00000020 + (int)pcVar3) & 0xff);
    UNRECOVERED_JUMPTABLE = (code *)((uint)(UNRECOVERED_JUMPTABLE + (int)pcVar3) & 0xff);
  }
  if ((code *)0x5a < UNRECOVERED_JUMPTABLE) {
    UNRECOVERED_JUMPTABLE = (code *)0x5a;
  }
  pcVar3 = in_stack_00000020;
  if ((code *)0x41 < in_stack_00000020) {
    pcVar3 = (code *)0x41;
  }
  in_stack_00000028 = UNRECOVERED_JUMPTABLE;
  if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003eff0,pcVar3,UNRECOVERED_JUMPTABLE);
  }
  if ((DAT_80202cc3 & 4) == 0) {
    if ((in_stack_00000034 < UNRECOVERED_JUMPTABLE) && (in_stack_0000002c < 0x1e)) {
      if (pcVar3 <= in_stack_00000034) {
        if (unaff_s0[0x21] != 0) {
          unaff_s0[0x21] = unaff_s0[0x21] - 1;
        }
        bVar1 = unaff_s0[0x20] >> 3;
        if ((bVar1 & 7) != 0) {
          unaff_s0[0x20] = unaff_s0[0x20] & 199 | ((bVar1 & 7) - 1 & 7) << 3;
        }
        goto joined_r0x80038bb6;
      }
      unaff_s0[0x21] = unaff_s0[0x21] + 1;
      if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003f034,unaff_s0[0x21]);
      }
      if (unaff_s0[0x21] < 3) goto LAB_80038bc4;
      if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(in_stack_00000024);
      }
      bVar1 = func_0x80108174(in_stack_00000024,0);
    }
    else {
      if (0x4f < in_stack_0000002c) {
        if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_801064d4(in_stack_00000024);
        }
        func_0x80108538(in_stack_00000024,1,1);
        unaff_s0[0x20] = extraout_v1 & 199;
        unaff_s0[0x21] = 0;
        goto LAB_80038bc4;
      }
      unaff_s0[0x20] = unaff_s0[0x20] & 199 | ((unaff_s0[0x20] >> 3 & 7) + 1 & 7) << 3;
      if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003f018,unaff_s0[0x20] >> 3 & 7);
      }
      if ((unaff_s0[0x20] >> 3 & 7) < 2) goto LAB_80038bc4;
      if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(in_stack_00000024);
      }
      bVar1 = 0;
    }
    unaff_s0[0x21] = bVar1;
    unaff_s0[0x20] = unaff_s0[0x20] & 199;
  }
  else {
joined_r0x80038bb6:
    if ((DAT_80202e28 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(in_stack_00000024);
    }
  }
LAB_80038bc4:
  UNRECOVERED_JUMPTABLE = in_stack_0000004c;
  FUN_801093bc(in_stack_00000024);
                    /* WARNING: Could not recover jumptable at 0x80038bd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
