// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8011cc4a，根据条件分支处理，包含循环遍历，使用常量 0x362、0x4680、0xffff。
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
