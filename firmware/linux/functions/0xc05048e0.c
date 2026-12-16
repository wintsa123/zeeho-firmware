// 功能：复制设备异常规则链表：遍历源链表，用 kmemdup 逐一复制异常结构并挂到目标链表尾部；中途分配失败则释放已复制部分并返回 -ENOMEM。
// 名称：dev_exceptions_copy
// 地址：0xc05048e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_exceptions_copy(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)*param_2;
  if (param_2 == piVar5) {
    return 0;
  }
  do {
    iVar3 = kmemdup(piVar5 + -3,0x1c,0x24000c0);
    if (iVar3 == 0) {
      puVar1 = (undefined4 *)*param_1;
      puVar2 = *(undefined4 **)*param_1;
      while (param_1 != puVar1) {
        puVar4 = (undefined4 *)puVar1[1];
        puVar2[1] = puVar4;
        *puVar4 = puVar2;
        *puVar1 = 0x100;
        puVar1[1] = 0x200;
        kfree();
        puVar1 = puVar2;
        puVar2 = (undefined4 *)*puVar2;
      }
      return 0xfffffff4;
    }
    piVar6 = (int *)param_1[1];
    param_1[1] = iVar3 + 0xc;
    *(undefined4 **)(iVar3 + 0xc) = param_1;
    *(int **)(iVar3 + 0x10) = piVar6;
    *piVar6 = iVar3 + 0xc;
    piVar5 = (int *)*piVar5;
  } while (param_2 != piVar5);
  return 0;
}
