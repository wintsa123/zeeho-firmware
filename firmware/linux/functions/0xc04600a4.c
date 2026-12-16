// 功能：更新 static key 的全部跳转点：遍历 key 的 entries 链表（含模块），分别对模块/内核的跳转表区间调用 __jump_label_update。
// 名称：jump_label_update
// 地址：0xc04600a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void jump_label_update(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 4) & 0xfffffffe;
  for (piVar3 = *(int **)(param_1 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    __jump_label_update(param_1,piVar3[1],
                        *(int *)(piVar3[2] + 0x14c) * 0xc + *(int *)(piVar3[2] + 0x148));
  }
  iVar1 = __module_address(param_1);
  if (iVar1 == 0) {
    puVar2 = &UNK_c0834e94;
  }
  else {
    puVar2 = (undefined *)(*(int *)(iVar1 + 0x14c) * 0xc + *(int *)(iVar1 + 0x148));
  }
  if (uVar4 == 0) {
    return;
  }
  __jump_label_update(param_1,uVar4,puVar2,param_4);
  return;
}
