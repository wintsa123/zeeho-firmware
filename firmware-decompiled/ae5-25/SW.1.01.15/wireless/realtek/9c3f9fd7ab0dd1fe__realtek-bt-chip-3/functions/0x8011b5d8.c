// 功能：功能未能确认。读取 0x80120078 的字，写入 v1+0x15 指向的字节，比较 v0 与 256，通过 0x8011b690 的字面量 0x8011b511 转交处理。
// 名称：FUN_8011b5d8
// 地址：0x8011b5d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011b5d8(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ushort auStack_18 [6];

  uStack_20 = 0;
  uStack_1c = 0;
  (*pcRam8011b690)(param_1,&uStack_20);
  if ((uStack_1c & 2) == 0) {
    iVar3 = (*pcRam8011b69c)(param_1,auStack_18);
    if (iVar3 == 0xff) goto LAB_8011b626;
    uVar4 = *(ushort *)(iRam8011b6a0 + (uint)auStack_18[0] * 700 + 0x94);
    if (0xff < uVar4) {
      uVar4 = 0xff;
    }
    uStack_1c._0_2_ = CONCAT11((char)uVar4,(undefined1)uStack_1c);
    uVar2 = (uint)*(ushort *)(iRam8011b6a0 + (uint)auStack_18[0] * 700 + 0x98) << 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    uVar1 = (undefined1)uVar2;
  }
  else {
    uVar2 = (uint)*(ushort *)
                   (*(int *)(iRam8011b694 + (((param_1 & 0xff) - 0x10 & 0xff) + 0x80) * 4) + 0x2a)
            << 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    uStack_1c._0_2_ = CONCAT11((char)uVar2,(undefined1)uStack_1c);
    uVar1 = 2;
  }
  uStack_1c._0_3_ = CONCAT12(uVar1,(undefined2)uStack_1c);
LAB_8011b626:
  uStack_20 = CONCAT13((char)param_1,0x30645);
  (*(code *)*puRam8011b698)(2,uStack_20,uStack_1c);
  return;
}
