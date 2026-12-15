// 功能：按 0x80202cc1 减 1 选择五组打包分支，合成四个参数字后交给 0x8003411c。
// 名称：FUN_800390e4
// 地址：0x800390e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801090e4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800390e4(void)

{
  byte bVar1;
  undefined1 uVar2;
  uint3 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uVar5 = (uint)bRam80202cc2;
  iVar4 = uVar5 * 0x52;
  switch(cRam80202cc1 + -1) {
  case '\0':
    uStack_18 = CONCAT31(uStack_18._1_3_,0xe);
    uStack_18._0_3_ = CONCAT12(0xc,(undefined2)uStack_18);
    uStack_18 = CONCAT13(*(undefined1 *)(iVar4 + -0x7fdffd66),(undefined3)uStack_18);
    bVar1 = *(byte *)(iVar4 + -0x7fdffd73);
    uStack_14 = CONCAT12(bVar1,(ushort)*(byte *)(iVar4 + -0x7fdffd95)) & 0xff0303ff;
    uStack_10._0_2_ = (ushort)*(byte *)(iVar4 + -0x7fdffd92);
    uStack_10._0_3_ = CONCAT12(bVar1 >> 4,(ushort)uStack_10) & 0x3ffff;
    uVar3 = (uint3)uStack_10 >> 0x10;
    uStack_10._0_2_ = CONCAT11(bVar1 >> 7,(undefined1)uStack_10);
    uStack_10 = CONCAT13(*(byte *)(iVar4 + -0x7fdffd72) >> 2,CONCAT12((char)uVar3,(ushort)uStack_10)
                        ) & 0x1ffffff;
    uStack_c = 0xc0000;
    break;
  case '\x01':
    uStack_18 = CONCAT31(uStack_18._1_3_,0xe);
    uStack_18._0_3_ = CONCAT12(0xd,(undefined2)uStack_18);
    iVar6 = uVar5 * 8;
    uStack_18 = CONCAT13(*(undefined1 *)(iVar4 + -0x7fdffd94),(undefined3)uStack_18);
    uStack_14 = (uint)*(ushort *)(iVar4 + -0x7fdffd98);
    uStack_10._0_2_ =
         CONCAT11(*(undefined1 *)(iVar6 + iRam8003e5e8),*(undefined1 *)(iVar6 + iRam8003e5e4));
    uStack_10._0_3_ = CONCAT12(*(undefined1 *)(iVar6 + iRam8003e59c),(ushort)uStack_10);
    uStack_10 = CONCAT13(*(undefined1 *)(iVar6 + iRam8003e5ec),(uint3)uStack_10);
    uVar2 = *(undefined1 *)(iVar6 + iRam8003e5f0);
    iVar4 = iRam8003e5f4;
    goto LAB_801092e8;
  case '\x02':
    uStack_18 = CONCAT31(uStack_18._1_3_,0xe);
    uStack_18._0_3_ = CONCAT12(0xe,(undefined2)uStack_18);
    uStack_18 = CONCAT13(uRam80202e1a,(undefined3)uStack_18);
    uStack_14 = CONCAT13(uRam80202e1e,CONCAT12(uRam80202e1d,CONCAT11(uRam80202e1c,uRam80202e1b)));
    uStack_10._0_2_ = CONCAT11(uRam80202e20,uRam80202e1f);
    uStack_10._0_3_ = CONCAT12(uRam80202e21,(ushort)uStack_10);
    uStack_10 = CONCAT13(uRam80202e22,(uint3)uStack_10);
    uStack_c = CONCAT31(0xc00,uRam80202e23);
    break;
  case '\x03':
    uStack_c = CONCAT22(3,(ushort)uStack_c);
    uStack_18 = CONCAT31(uStack_18._1_3_,0xe);
    uStack_18._0_3_ = CONCAT12(0xf,(undefined2)uStack_18);
    uStack_18 = CONCAT13(uRam80207ce0,(undefined3)uStack_18);
    uStack_14 = (uint)bRam80207ce1;
    goto LAB_801092ee;
  case '\x04':
    uStack_18 = CONCAT31(uStack_18._1_3_,0xe);
    uStack_18._0_3_ = CONCAT12(0x10,(undefined2)uStack_18);
    iVar6 = uVar5 * 8;
    uStack_18 = CONCAT13(*(undefined1 *)(iVar4 + -0x7fdffd54),(undefined3)uStack_18);
    uStack_14 = (int)(*(ushort *)(iVar4 + -0x7fdffd6a) + 4) >> 3 & 0xff;
    uStack_10._0_2_ =
         CONCAT11(*(undefined1 *)(iVar6 + iRam8003e598),*(undefined1 *)(iVar4 + -0x7fdffd92));
    uStack_10._0_3_ = CONCAT12(*(undefined1 *)(iVar6 + iRam8003e5e0),(ushort)uStack_10);
    uStack_10 = CONCAT13(*(undefined1 *)(iVar6 + iRam8003e5e4),(uint3)uStack_10);
    uVar2 = *(undefined1 *)(iVar6 + iRam8003e5e8);
    iVar4 = iRam8003e59c;
LAB_801092e8:
    uStack_c._0_2_ = CONCAT11(*(undefined1 *)(uVar5 * 8 + iVar4),uVar2);
    uStack_c = CONCAT22(0xc,(ushort)uStack_c);
    goto LAB_801092ee;
  default:
    goto LAB_801092fa;
  }
  uStack_c._0_2_ = (ushort)(byte)uStack_c;
LAB_801092ee:
  FUN_8003411c(uStack_18,uStack_14,uStack_10,uStack_c);
LAB_801092fa:
  return;
}
