// 功能：清理早期平台设备链表：遍历并摘除全部节点，把各节点 devres 链表指针重置并清零相关字段，结束早期枚举。
// 名称：early_platform_cleanup
// 地址：0xc07eb9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_platform_cleanup(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)*DAT_c07fb6a0;
  piVar2 = DAT_c07fb6a0;
  while (piVar1 = piVar3, (int **)piVar2 != &DAT_c07fb6a0) {
    iVar4 = *piVar2;
    piVar3 = (int *)piVar2[1];
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    *piVar2 = 0x100;
    piVar2[1] = 0x200;
    __memzero(piVar2,8);
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return;
}
