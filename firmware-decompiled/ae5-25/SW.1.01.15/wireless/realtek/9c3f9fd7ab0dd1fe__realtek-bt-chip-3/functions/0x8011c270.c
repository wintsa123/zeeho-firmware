// 功能：功能未能确认。读取 0x8012fb18 的字节，比较 v1 与 65535，通过 0x8011c338 的字面量 0x80084611 转交处理。
// 名称：FUN_8011c270
// 地址：0x8011c270
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c270(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;

  if ((*pbRam8011c324 & 1) == 0) {
    (*pcRam8011c338)(2,0xfd,0x334,0x4e5a,1,uRam8011c334,uRam8011c330);
  }
  else {
    for (uVar3 = (uint)*(ushort *)(pbRam8011c324 + 0x31); uVar3 != 0xffff;
        uVar3 = (uVar3 & 0xfff) << 4) {
      if (uVar3 >> 0xf == 0) {
        if ((uVar3 >> 0xc) - 1 < 2) {
          uVar4 = *(undefined4 *)(pbRam8011c324 + 2);
          uVar1 = *(undefined2 *)(pbRam8011c324 + 6);
          uVar2 = *(undefined2 *)(pbRam8011c324 + 8);
          goto LAB_8011c2ca;
        }
        break;
      }
    }
    uVar4 = *(undefined4 *)(pbRam8011c324 + 0xd);
    uVar1 = *(undefined2 *)(pbRam8011c324 + 0x11);
    uVar2 = *(undefined2 *)(pbRam8011c324 + 0x13);
LAB_8011c2ca:
    (*pcRam8011c328)(uVar4,uVar1,uVar2);
  }
  (*(code *)*puRam8011c32c)();
  return;
}
