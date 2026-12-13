// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80037860
// 地址：0x80037860
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003798e) overlaps instruction at (ram,0x8003798c)
    */

void FUN_80037860(void)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_s0;
  uint unaff_s1;
  undefined1 uStack00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *in_stack_00000034;
  undefined1 *in_stack_00000038;

  uVar4 = 0;
  do {
    if ((((ushort)(&DAT_80207a0c)[uVar4 * 2] & 0xff) == unaff_s1) &&
       ((ushort)(&DAT_80207a0c)[uVar4 * 2] >> 8 == _uStack00000010)) {
LAB_80037866:
      if (in_stack_00000014 == 1) {
        uVar4 = uVar4 + 1;
      }
      else {
        uVar4 = uVar4 - 1;
      }
      uVar1 = (&DAT_80207a0c)[(uVar4 & 0xff) * 2];
      uVar7 = (uint)uVar1;
      uVar6 = (uint)(uVar1 >> 8);
      bVar3 = uVar6 <= (*(byte *)(unaff_s0 + 0x25) & 3);
      if (bVar3) {
        *(byte *)(unaff_s0 + 0x25) = *(byte *)(unaff_s0 + 0x25) & 0xf3 | (byte)((uVar6 & 3) << 2);
      }
      uVar2 = (&DAT_80207a0e)[(uVar4 & 0xff) * 2];
      uVar6 = (uint)*(byte *)(unaff_s0 + 0x25);
      puVar5 = (undefined1 *)(uVar6 & 3);
      if ((undefined1 *)(uint)(uVar2 >> 8) <= puVar5) {
        *(char *)(unaff_s0 + 5) = (char)uVar2;
        uVar6 = (in_stack_00000018 + 0x4a) * 8;
        puVar5 = &DAT_80207ce8 + uVar6;
        *(char *)(uVar6 + 0x80207cee) = (char)(uVar2 >> 8);
        if (*(char *)(unaff_s0 + 5) != -1) {
          puVar5 = (undefined1 *)0x8;
          *(byte *)(unaff_s0 + 0x26) = *(byte *)(unaff_s0 + 0x26) & 0xe7 | 8;
        }
      }
      uVar4 = 0;
      if (bVar3) {
        uStack00000010 = (undefined1)uVar1;
        uVar4 = 1;
        *in_stack_00000034 = uStack00000010;
        *in_stack_00000038 = (char)(uVar1 >> 8);
        puVar5 = (undefined1 *)(uVar7 & 0xff);
      }
      goto LAB_80037962;
    }
    uVar6 = (uint)(ushort)(&DAT_80207a0e)[uVar4 * 2];
    if (((uVar6 & 0xff) == unaff_s1) &&
       (uVar6 = (ushort)(&DAT_80207a0e)[uVar4 * 2] >> 8 ^ _uStack00000010, uVar6 == 0))
    goto LAB_80037866;
    puVar5 = (undefined1 *)0xff;
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 4);
  uVar4 = 0;
  uVar7 = 0;
LAB_80037962:
  if ((DAT_80202e28 & 2) != 0) {
    puVar5 = (undefined1 *)0x8003ee08;
    uVar6 = uVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x8003798c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(puVar5,uVar6,uVar7);
  return;
}
