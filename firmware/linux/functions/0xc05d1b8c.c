// 功能：卸载前清空 configfs Gadget 的所有配置与函数：遍历配置组，把每个函数节点移回未绑定链表并调用对应 unbind 回调，重置配置状态。
// 名称：purge_configs_funcs
// 地址：0xc05d1b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void purge_configs_funcs(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;

  piVar2 = (int *)*(int *)(param_1 + 0x28c);
  while ((int *)(param_1 + 0x28c) != piVar2) {
    piVar1 = piVar2 + 2;
    piVar4 = (int *)*piVar1;
    if (piVar4 != piVar1) {
      piVar3 = (int *)*piVar4;
      do {
        piVar5 = piVar3;
        puVar6 = (undefined4 *)piVar4[1];
        piVar5[1] = (int)puVar6;
        *puVar6 = piVar5;
        puVar6 = (undefined4 *)piVar2[0x16];
        piVar2[0x16] = (int)piVar4;
        *piVar4 = (int)(piVar2 + 0x15);
        piVar4[1] = (int)puVar6;
        *puVar6 = piVar4;
        if ((code *)piVar4[-0xc] != (code *)0x0) {
          (*(code *)piVar4[-0xc])(piVar2 + -8);
        }
        piVar3 = (int *)*piVar5;
        piVar4 = piVar5;
      } while (piVar5 != piVar1);
    }
    *(undefined1 *)(piVar2 + 4) = 0;
    __memzero(piVar2 + 5,0x40);
    *(byte *)((int)piVar2 + 0x11) = *(byte *)((int)piVar2 + 0x11) & 0xf0;
    piVar2 = (int *)*piVar2;
  }
  return;
}
