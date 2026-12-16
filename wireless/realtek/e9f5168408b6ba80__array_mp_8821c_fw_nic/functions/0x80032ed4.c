// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80039b3c、FUN_8010a7f0，操作全局量 LAB_8010316a，根据条件分支处理，包含循环遍历。
// 名称：FUN_80032ed4
// 地址：0x80032ed4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102ed4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80032ed4(void)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_18;

  iVar2 = (*pcRam802072c0)();
  if (iVar2 == 0) {
    return 0;
  }
  uVar4 = bRam802044d8 >> 1 & 0xf;
  bVar5 = bRam802044d8 & 0xe1;
  bRam802044d8 = bVar5 | (byte)((uVar4 + 1 & 0xf) << 1);
  if (((bRam802044da ^ bRam802044d8 >> 1) & 0xf) == 0) {
    bRam802044d8 = bVar5;
  }
  uVar6 = bRam802044d8 >> 1 & 0xf;
  if (((*(byte *)(uVar6 * 0x1e + -0x7fdfbb22) < 0xf) &&
      (*(byte *)(uVar4 * 0x1e + -0x7fdfbb22) < 0xf)) ||
     ((0x23 < *(byte *)(uVar6 * 0x1e + -0x7fdfbb22) &&
      (0x23 < *(byte *)(uVar4 * 0x1e + -0x7fdfbb22))))) {
    bRam80100fd1 = bRam80100fd1 & 0xfe;
  }
  else {
    bRam80100fd1 = bRam80100fd1 | 1;
  }
  bVar5 = *(byte *)(uVar6 * 0x1e + -0x7fdfbb21);
  (*pcRam802072b4)(*(undefined1 *)(uVar6 * 0x1e + -0x7fdfbb22),bVar5 & 0xf,bVar5 >> 4);
  bRam80100fd1 = bRam80100fd1 & 0xfe;
  uStack_18 = 0;
  if ((bRam80100fce & 0x80) != 0) {
    for (; uStack_18 < (bRam80100fce & 0xf); uStack_18 = uStack_18 + 1 & 0xff) {
      for (uVar7 = 0; uVar7 < *(byte *)(uVar6 * 0x7c + -0x7fefefb0); uVar7 = uVar7 + 1 & 0xff) {
        FUN_80039b3c(0x80202e28,
                     *(undefined4 *)
                      ((uVar6 * 0x1f + uStack_18 * 0xc + uVar7 + 0x3f6) * 4 + -0x7ff00000),uStack_18
                     ,*(undefined1 *)(uStack_18 * 0xc + uVar6 * 0x7c + uVar7 + -0x7fefefc8));
      }
    }
  }
  (*pcRam80207604)(uVar6);
  *(byte *)(uVar4 * 0x1e + -0x7fdfbb1a) = *(byte *)(uVar4 * 0x1e + -0x7fdfbb1a) & 0xfe;
  bVar3 = 0xff;
  bVar5 = *(byte *)(uVar6 * 0x1e + -0x7fdfbb1f);
  if ((bVar5 >> 5 & 1) == 0) {
    if ((bRam80100fcf & 1) == 0) {
      if (((bVar5 & 7) != 0) && ((bVar5 & 7) != 2)) goto LAB_8010316a;
      bVar5 = 0xf;
      bVar3 = *(byte *)((uVar6 + 0x7e8) * 2 + -0x7feffffe);
      uVar1 = *(undefined2 *)(uVar6 * 0x1e + -0x7fdfbb1c);
    }
    else {
      if ((bVar5 & 7) != 0) {
        if ((bVar5 & 7) == 2) {
          FUN_8010a7f0(0x801029f1,0,(uint)(iRam80208388 - iRam80208384) >> 0xb,1,0);
        }
        goto LAB_8010316a;
      }
      uVar1 = *(undefined2 *)(uVar6 * 0x1e + -0x7fdfbb1c);
      bVar5 = *(byte *)((uVar6 + 0x7e8) * 2 + -0x7feffffe) & 0xf;
    }
    (*pcRam80207430)(uVar1,0,0xff,bVar5 & bVar3);
  }
LAB_8010316a:
  (*pcRam802075e8)(1,uVar6);
  uRam802044dc = 0;
  (*pcRam802075f0)(0);
  return 1;
}
