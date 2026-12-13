// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800394c0
// 地址：0x800394c0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80039634) overlaps instruction at (ram,0x80039630)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800394c0(int param_1,byte param_2,char *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  byte bVar5;
  ushort in_v0;
  byte bVar6;
  byte extraout_v1;
  short sVar7;
  byte *in_v1;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  ushort uVar11;
  short sVar12;
  ushort uVar13;
  int unaff_s0;
  ushort in_stack_00000024;
  ushort in_stack_0000002c;
  uint uStack00000038;
  byte *in_stack_0000003c;
  byte *in_stack_00000040;
  code *UNRECOVERED_JUMPTABLE;

  bVar6 = *in_v1;
  pbVar10 = (byte *)(param_1 + _DAT_8003e618);
  if ((*(byte *)(param_1 + _DAT_8003e618) & 1) == 0) {
    iVar3 = unaff_s0 * 0x52;
    uStack00000038 = 0;
    if (*param_3 < '\0') {
      uStack00000038 = (byte)(&DAT_8020028e)[iVar3] >> 6 & 1;
    }
    if (in_stack_0000003c == (byte *)(uint)*(byte *)(unaff_s0 * 0x20 + _DAT_8003e590)) {
      pbVar10 = (byte *)(uint)(byte)(&DAT_8020028d)[iVar3];
      if (((&DAT_8020028d)[iVar3] & 0x80) == 0) {
        if (uStack00000038 == 0) {
          sVar7 = *(short *)(&DAT_802001c8 + (unaff_s0 + 0x18b4) * 2);
          sVar1 = *(short *)(&DAT_802001c8 + (unaff_s0 + 0x1934) * 2);
          sVar2 = *(short *)(&DAT_802001c8 + (unaff_s0 + 0x1834) * 2);
          iVar8 = unaff_s0 + 0x17b4;
        }
        else {
          sVar7 = *(short *)(&DAT_802001c8 + (unaff_s0 + 0x19b4) * 2);
          sVar1 = *(short *)(&DAT_802001c8 + (unaff_s0 + 0x1b34) * 2);
          sVar2 = *(short *)(&DAT_802001c8 + (unaff_s0 + 0x1ab4) * 2);
          iVar8 = unaff_s0 + 0x1a34;
        }
        sVar12 = *(short *)(&DAT_802001c8 + iVar8 * 2);
        if (((&DAT_802002a9)[iVar3] & 0x40) != 0) {
          (&DAT_802002a9)[iVar3] = (&DAT_802002a9)[iVar3] & 0xc0;
        }
        bVar5 = param_2 & 0x7f;
        in_stack_00000024 = in_stack_00000024 & 0x3f;
        in_stack_0000002c = in_stack_0000002c & 0x3f;
        uVar13 = bVar6 & in_v0 & 0x3f;
        if ((ushort)(in_stack_0000002c + in_stack_00000024) == uVar13) {
          if ((DAT_80202e28 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_801064d4(0x8003f104,in_stack_0000003c,in_stack_00000040,bVar5);
          }
          if (in_stack_00000040 == in_stack_0000003c) {
            bVar6 = (&DAT_802002a9)[iVar3] & 0x3f;
            uVar11 = (ushort)(byte)(bVar5 - bVar6);
            if (((&DAT_802002a9)[iVar3] & 0x40) == 0) {
              if (bVar5 <= bVar6) {
                uVar11 = 1;
              }
            }
            else {
              uVar11 = uVar11 + 1 & 0xff;
            }
            sVar7 = sVar7 + in_stack_00000024;
            uVar4 = uVar11;
          }
          else {
            if (uStack00000038 == 0) {
              bVar6 = bRam80202cc7;
            }
            else {
              bVar6 = bRam80202cc8;
            }
            uVar11 = 1;
            if (((&DAT_802002a9)[iVar3] & 0x3f) < bVar6) {
              uVar11 = (ushort)(byte)(bVar6 - ((&DAT_802002a9)[iVar3] & 0x3f));
            }
            if (((&DAT_802002a9)[iVar3] & 0x40) != 0) {
              uVar11 = uVar11 + 1 & 0xff;
            }
            uVar4 = uVar11 - 1;
          }
          uVar13 = sVar12 + uVar13 * uVar4;
          if ((DAT_80202e28 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_801064d4(0x8003f134,uVar11,(byte)(&DAT_802002a9)[iVar3] >> 6 & 1,
                         (&DAT_802002a9)[iVar3] & 0x3f);
          }
          in_stack_0000002c = sVar2 + in_stack_0000002c;
          in_stack_00000024 = sVar1 + in_stack_00000024;
          (&DAT_802002a9)[iVar3] = (&DAT_802002a9)[iVar3] | 0x40;
          if ((DAT_80202e28 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_801064d4(0x8003f144);
          }
          func_0x8010722c();
          if (uStack00000038 == 0) {
            *(short *)(&DAT_802001c8 + (unaff_s0 + 0x18b4) * 2) = sVar7;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x1934) * 2) = in_stack_00000024;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x1834) * 2) = in_stack_0000002c;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x17b4) * 2) = uVar13;
            uVar11 = *(ushort *)(unaff_s0 * 8 + -0x7fdf80be);
            if ((int)(uint)uVar11 < (int)(0xffff - (uint)uVar13)) {
              *(ushort *)(unaff_s0 * 8 + -0x7fdf80be) = uVar13 + uVar11;
            }
            iVar8 = (unaff_s0 + 0x4a) * 8;
            puVar9 = &DAT_80207ce8 + iVar8;
            if (*(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x17b4) * 2) <
                (ushort)(byte)(&DAT_80207cf0)[iVar8]) {
              if (((&DAT_8020028f)[iVar3] & 0x80) != 0) {
                if ((DAT_80202e28 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_801064d4();
                }
                func_0x80108720();
                (&DAT_8020028f)[iVar3] = extraout_v1 & 0x7f;
              }
            }
            else {
              func_0x80108720();
              puVar9[5] = puVar9[5] + '\x01';
            }
          }
          else {
            *(short *)(&DAT_802001c8 + (unaff_s0 + 0x19b4) * 2) = sVar7;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x1b34) * 2) = in_stack_00000024;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x1ab4) * 2) = in_stack_0000002c;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x1a34) * 2) = uVar13;
            if ((uint)(byte)(&DAT_80200290)[iVar3] <= (uint)uVar13) {
              func_0x80108d70();
            }
          }
        }
        else {
          if ((DAT_80202e28 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_801064d4(0x8003f160,in_stack_0000003c,in_stack_00000040,bVar5);
          }
          uVar11 = 0;
          if (in_stack_00000040 == in_stack_0000003c) {
            bVar6 = (&DAT_802002a9)[iVar3] & 0x3f;
            uVar11 = (ushort)(byte)(bVar5 - bVar6);
            if (((&DAT_802002a9)[iVar3] & 0x40) == 0) {
              if (bVar5 <= bVar6) {
                uVar11 = 1;
              }
            }
            else {
              uVar11 = uVar11 + 1 & 0xff;
            }
            sVar7 = sVar7 + in_stack_00000024;
            sVar12 = sVar12 + uVar11 * uVar13;
          }
          if ((DAT_80202e28 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_801064d4(0x8003f134,uVar11,(byte)(&DAT_802002a9)[iVar3] >> 6 & 1,sVar2);
          }
          (&DAT_802002a9)[iVar3] = (&DAT_802002a9)[iVar3] & 0xbf;
          if (uStack00000038 == 0) {
            *(short *)(&DAT_802001c8 + (unaff_s0 + 0x18b4) * 2) = sVar7;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x1934) * 2) = sVar1 + in_stack_00000024;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x1834) * 2) = sVar2 + in_stack_0000002c;
            iVar8 = unaff_s0 + 0x17b4;
          }
          else {
            *(short *)(&DAT_802001c8 + (unaff_s0 + 0x19b4) * 2) = sVar7;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x1b34) * 2) = sVar1 + in_stack_00000024;
            *(ushort *)(&DAT_802001c8 + (unaff_s0 + 0x1ab4) * 2) = sVar2 + in_stack_0000002c;
            iVar8 = unaff_s0 + 0x1a34;
          }
          *(short *)(&DAT_802001c8 + iVar8 * 2) = sVar12;
        }
        pbVar10 = (byte *)(uint)(byte)(&DAT_802002a9)[iVar3];
        (&DAT_802002a9)[iVar3] = (&DAT_802002a9)[iVar3] & 0xc0 | param_2 & 0x3f;
      }
      else if ((DAT_80202e28 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003f190);
      }
    }
    else {
      pbVar10 = in_stack_0000003c;
      if ((DAT_80202e28 & 1) != 0) {
        pbVar10 = (byte *)0x8003f0f0;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80039a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(pbVar10);
  return;
}
