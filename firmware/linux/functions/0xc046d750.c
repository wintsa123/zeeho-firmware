// 功能：注销 shrinker。
// 名称：unregister_shrinker
// 地址：0xc046d750
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_shrinker(int param_1)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x1c) != 0) {
    down_write(&DAT_c081896c);
    iVar1 = *(int *)(param_1 + 0x14);
    piVar2 = *(int **)(param_1 + 0x18);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(undefined4 *)(param_1 + 0x14) = 0x100;
    *(undefined4 *)(param_1 + 0x18) = 0x200;
    up_write(&DAT_c081896c);
    kfree(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}
