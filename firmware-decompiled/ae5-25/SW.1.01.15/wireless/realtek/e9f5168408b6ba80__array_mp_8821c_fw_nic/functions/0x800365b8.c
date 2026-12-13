// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800365b8
// 地址：0x800365b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003671a) overlaps instruction at (ram,0x80036716)
    */

void FUN_800365b8(uint param_1)

{
  undefined2 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined2 uStack_22;
  byte *local_20;
  uint local_1c;
  uint local_18;

  local_18 = param_1 & 0xff;
  puVar1 = (undefined2 *)((int)&uStack_30 + 2);
  do {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined2 *)((int)puVar1 + 1);
  } while (puVar1 != &uStack_22);
  uVar4 = 0;
  local_20 = &DAT_8020833c;
  local_1c = 0;
  do {
    if (local_18 <= local_1c) {
LAB_800366ba:
      if ((DAT_80202e28 & 0x4000) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003ebd4,uStack_30._2_1_,uStack_30._3_1_,local_2c & 0xff,local_2c >> 8 & 0xff
                     ,local_2c >> 0x10 & 0xff,local_2c >> 0x18,local_28 & 0xff,local_28 >> 8 & 0xff,
                     local_28 >> 0x10 & 0xff,local_28 >> 0x18,local_24,local_23);
      }
      uStack_22 = (undefined2)uVar4;
      uStack_30 = CONCAT31(uStack_30._1_3_,0x2c);
      FUN_8010411c(uStack_30,local_2c,local_28);
                    /* WARNING: Could not recover jumptable at 0x8003673a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    uVar5 = (uint)*local_20;
    if (uVar5 == 0xff) {
      *(undefined1 *)((int)&uStack_30 + uVar4 + 2) = 0xff;
      uVar4 = uVar4 + 1;
      goto LAB_800366ba;
    }
    iVar3 = uVar5 * 0x52;
    *(byte *)((int)&uStack_30 + uVar4 + 2) = *local_20;
    *(char *)((int)&uStack_30 + uVar4 + 3) = (char)(&DAT_80200294)[uVar5 * 0x29];
    *(undefined1 *)((int)&local_2c + uVar4) = (&DAT_8020026b)[iVar3];
    bVar2 = (byte)(&DAT_8020028d)[iVar3] >> 2 & 3;
    *(byte *)((int)&local_2c + uVar4 + 1) = bVar2;
    uVar4 = uVar4 + 4 & 0xff;
    if ((DAT_80202e28 & 0x4000) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003eb98,uVar5,(&DAT_80200294)[uVar5 * 0x29],(&DAT_8020026b)[iVar3],bVar2);
    }
    if (local_18 == 2) {
      iVar3 = uVar5 * 8;
      *(char *)((int)&uStack_30 + uVar4 + 2) = (char)*(undefined2 *)(iVar3 + -0x7fdf80be);
      *(char *)((int)&uStack_30 + uVar4 + 3) =
           (char)((ushort)*(undefined2 *)(iVar3 + -0x7fdf80be) >> 8);
      *(undefined2 *)(iVar3 + -0x7fdf80be) = 0;
      uVar4 = uVar4 + 2 & 0xff;
      if ((DAT_80202e28 & 0x4000) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003ebbc,uVar5,0);
      }
    }
    local_1c = local_1c + 1 & 0xff;
    local_20 = local_20 + 1;
  } while( true );
}
