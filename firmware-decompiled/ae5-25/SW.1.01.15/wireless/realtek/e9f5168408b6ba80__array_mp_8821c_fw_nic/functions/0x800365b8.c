// 功能：汇集误包率报告中的标识、速率和带宽字段，按状态组织回传记录。
// 名称：FUN_800365b8
// 地址：0x800365b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801065b8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800365b8(uint param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  byte *pbStack_20;
  uint uStack_1c;
  uint uStack_18;

  uStack_18 = param_1 & 0xff;
  puVar1 = (undefined1 *)((int)&uStack_30 + 2);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined1 *)((int)&uStack_24 + 2));
  uVar4 = 0;
  pbStack_20 = (byte *)0x8020833c;
  uStack_1c = 0;
  do {
    if (uStack_18 <= uStack_1c) {
LAB_801066ba:
      if ((uRam80202e28 & 0x4000) != 0) {
        FUN_800364d4(0x8003ebd4,uStack_30._2_1_,uStack_30._3_1_,uStack_2c & 0xff,
                     uStack_2c >> 8 & 0xff,uStack_2c >> 0x10 & 0xff,uStack_2c >> 0x18,
                     uStack_28 & 0xff,uStack_28 >> 8 & 0xff,uStack_28 >> 0x10 & 0xff,
                     uStack_28 >> 0x18,uStack_24 & 0xff,uStack_24 >> 8 & 0xff);
      }
      uStack_24 = CONCAT22((short)uVar4,(undefined2)uStack_24);
      uStack_30 = CONCAT31(uStack_30._1_3_,0x2c);
      FUN_8003411c(uStack_30,uStack_2c,uStack_28,uStack_24);
      return;
    }
    uVar5 = (uint)*pbStack_20;
    if (uVar5 == 0xff) {
      *(undefined1 *)((int)&uStack_30 + uVar4 + 2) = 0xff;
      uVar4 = uVar4 + 1;
      goto LAB_801066ba;
    }
    iVar3 = uVar5 * 0x52;
    *(byte *)((int)&uStack_30 + uVar4 + 2) = *pbStack_20;
    *(char *)((int)&uStack_30 + uVar4 + 3) = (char)*(undefined2 *)(iVar3 + -0x7fdffd6c);
    *(undefined1 *)((int)&uStack_2c + uVar4) = *(undefined1 *)(iVar3 + -0x7fdffd95);
    bVar2 = *(byte *)(iVar3 + -0x7fdffd73) >> 2 & 3;
    *(byte *)((int)&uStack_2c + uVar4 + 1) = bVar2;
    uVar4 = uVar4 + 4 & 0xff;
    if ((uRam80202e28 & 0x4000) != 0) {
      FUN_800364d4(0x8003eb98,uVar5,*(undefined2 *)(iVar3 + -0x7fdffd6c),
                   *(undefined1 *)(iVar3 + -0x7fdffd95),bVar2);
    }
    if (uStack_18 == 2) {
      iVar3 = uVar5 * 8;
      *(char *)((int)&uStack_30 + uVar4 + 2) = (char)*(undefined2 *)(iVar3 + -0x7fdf80be);
      *(char *)((int)&uStack_30 + uVar4 + 3) =
           (char)((ushort)*(undefined2 *)(iVar3 + -0x7fdf80be) >> 8);
      *(undefined2 *)(iVar3 + -0x7fdf80be) = 0;
      uVar4 = uVar4 + 2 & 0xff;
      if ((uRam80202e28 & 0x4000) != 0) {
        FUN_800364d4(0x8003ebbc,uVar5,0);
      }
    }
    uStack_1c = uStack_1c + 1 & 0xff;
    pbStack_20 = pbStack_20 + 1;
  } while( true );
}
