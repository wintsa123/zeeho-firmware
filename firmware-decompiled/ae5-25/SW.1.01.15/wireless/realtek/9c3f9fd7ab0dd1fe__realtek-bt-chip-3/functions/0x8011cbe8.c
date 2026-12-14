// 功能：功能未能确认。读取 0x80120668 的字，比较 v1 与 65535，通过 0x8011ccc8 的字面量 0x80084611 转交处理。
// 名称：FUN_8011cbe8
// 地址：0x8011cbe8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011cbe8(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;

  (*(code *)*puRam8011ccac)();
  if ((*pbRam8011ccb0 & 1) == 0) {
    (*pcRam8011ccc8)(2,0xfd,0x362,0x4680,1,uRam8011ccc4,uRam8011ccc0);
  }
  else {
    for (uVar3 = (uint)*(ushort *)(pbRam8011ccb0 + 0x31); uVar3 != 0xffff;
        uVar3 = (uVar3 & 0xfff) << 4) {
      if (uVar3 >> 0xf == 0) {
        if ((uVar3 >> 0xc) - 1 < 2) {
          uVar4 = *(undefined4 *)(pbRam8011ccb0 + 2);
          uVar1 = *(undefined2 *)(pbRam8011ccb0 + 6);
          uVar2 = *(undefined2 *)(pbRam8011ccb0 + 8);
          goto LAB_8011cc4a;
        }
        break;
      }
    }
    uVar4 = *(undefined4 *)(pbRam8011ccb0 + 0xd);
    uVar1 = *(undefined2 *)(pbRam8011ccb0 + 0x11);
    uVar2 = *(undefined2 *)(pbRam8011ccb0 + 0x13);
LAB_8011cc4a:
    (*pcRam8011ccb4)(uVar4,uVar1,uVar2);
  }
  (*(code *)*puRam8011ccb8)();
  (*(code *)*puRam8011ccbc)();
  return;
}
