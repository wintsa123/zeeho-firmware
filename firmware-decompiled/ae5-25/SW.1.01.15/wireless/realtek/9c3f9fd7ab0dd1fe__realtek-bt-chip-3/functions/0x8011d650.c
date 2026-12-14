// 功能：功能未能确认。读取 0x80123288 的字节，写入 v0+0xbe 指向的字节，比较 s0 与 3，通过 0x8011d890 的字面量 0x80021039 转交处理。
// 名称：FUN_8011d650
// 地址：0x8011d650
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011d650(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_30 [2];
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 *puStack_18;
  uint uStack_14;

  iVar5 = *(int *)(param_1 + 7);
  uVar6 = *(undefined4 *)(param_1 + 0xb);
  uVar2 = *(undefined4 *)(param_1 + 0xf);
  bVar1 = *(byte *)(param_1 + 6);
  uVar3 = *(undefined4 *)(param_1 + 0x13);
  if (bVar1 < 3) {
    iVar4 = iRam8011d88c + param_2 * 700;
    *(byte *)(iVar4 + 0xbe) = bVar1;
    *(int *)(iVar4 + 4) = iVar5;
    *(undefined4 *)(iVar4 + 0xc) = uVar6;
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    if (bVar1 == 0) {
      (*pcRam8011d890)(param_2,0);
      uVar6 = 0;
    }
    else {
      if ((iVar5 == 0) || (*pcRam8011d894 == '\x01')) {
        (*pcRam8011d890)(param_2,0x27);
      }
      else {
        iVar5 = (*pcRam8011d898)(param_2,2);
        uVar7 = 0;
        if (iVar5 == 0xff) {
          return 0;
        }
        uStack_28 = (uint)*(byte *)(iRam8011d89c + 1);
        if (1 < uStack_28) {
          do {
            (*(code *)*puRam8011d8a4)(*(undefined2 *)(iRam8011d8a0 + uVar7 * 2),10);
            uVar7 = uVar7 + 1 & 0xff;
          } while (uVar7 < 4);
          uStack_20 = 0xff;
          uStack_24 = 0;
          uVar7 = 0;
          uStack_1c = 0xff;
          do {
            iVar5 = iRam8011d88c + uVar7 * 700;
            if ((*(char *)(iVar5 + 0xcf) == '\x01') && (*(char *)(iVar5 + 0xd0) == '\0')) {
              puStack_18 = (undefined4 *)iVar5;
              (*pcRam8011d8ac)(1,0xfa,0x629c,0x23af,4,uRam8011d8a8,uVar7,
                               *(undefined2 *)(iVar5 + 0x60),uStack_24,uStack_28);
              uStack_14 = (uint)*(ushort *)
                                 (iRam8011d8a0 + (uint)*(byte *)((int)puStack_18 + 0xcc) * 2);
              if (uStack_24 < *(ushort *)((int)puStack_18 + 0x60)) {
                uStack_24 = *(ushort *)((int)puStack_18 + 0x60) & 0xff;
                uStack_20 = (uint)*(byte *)((int)puStack_18 + 0xcc);
                uStack_1c = uVar7;
              }
              puStack_18 = puRam8011d8a4;
              (*(code *)*puRam8011d8a4)(uStack_14,*(ushort *)(uStack_14 + iRam8011d8b0) & 0xefff);
              (*(code *)*puStack_18)
                        (uStack_14,*(ushort *)(iRam8011d88c + uVar7 * 700 + 0x60) >> 1 | 0x3000);
              uStack_28 = uStack_28 - 1 & 0xff;
            }
          } while ((uStack_28 != 0) && (uVar7 = uVar7 + 1 & 0xff, uVar7 < 10));
          if (uStack_20 != 0xff) {
            (*(code *)*puRam8011d8a4)
                      (*(undefined2 *)(iRam8011d8a0 + uStack_20 * 2),uStack_24 >> 1 | 0x1000);
          }
          (*pcRam8011d8ac)(1,0xfa,0x62c2,0x23ae,3,uRam8011d8a8,uRam8011d8b4,uStack_1c,uStack_24);
        }
        auStack_30[0] = 0x2a;
        uStack_2e = *(undefined2 *)(param_2 * 700 + iRam8011d8b8);
        iVar5 = iRam8011d88c + param_2 * 700;
        uStack_2c = *(undefined1 *)(iVar5 + 0xd8);
        (*pcRam8011d8bc)(param_2,auStack_30,5,3,100,0);
        *(undefined1 *)(iVar5 + 0xbf) = 2;
      }
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0x12;
  }
  return uVar6;
}
