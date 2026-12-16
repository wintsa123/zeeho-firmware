// 功能：模块卸载时清理 jump_label 项：遍历模块 jump_entries，把指向该模块的条目从各 static key 的 entries 链表摘除并 kfree。
// 名称：jump_label_del_module
// 地址：0xc04601b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void jump_label_del_module(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar5 = *(uint *)(param_1 + 0x148);
  uVar8 = *(int *)(param_1 + 0x14c) * 0xc + uVar5;
  if (uVar5 < uVar8) {
    uVar6 = 0;
    do {
      uVar4 = *(uint *)(uVar5 + 8);
      uVar7 = uVar4 & 0xfffffffe;
      if (((uVar7 != uVar6) &&
          ((uVar4 < *(uint *)(param_1 + 0xe8) ||
           (*(uint *)(param_1 + 0xe8) + *(int *)(param_1 + 0xec) <= uVar4)))) &&
         ((uVar4 < *(uint *)(param_1 + 0xd4) ||
          (*(uint *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd8) <= uVar4)))) {
        piVar3 = (int *)*(int *)(uVar7 + 8);
        piVar2 = (undefined4 *)(uVar7 + 8);
        while (piVar1 = piVar3, piVar1 != (int *)0x0) {
          if (piVar1[2] == param_1) {
            *piVar2 = *piVar1;
            kfree();
            break;
          }
          piVar2 = piVar1;
          piVar3 = (int *)*piVar1;
        }
      }
      uVar5 = uVar5 + 0xc;
      uVar6 = uVar7;
    } while (uVar5 < uVar8);
  }
  return;
}
