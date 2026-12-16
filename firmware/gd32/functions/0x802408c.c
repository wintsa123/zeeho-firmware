// 功能：同时清空两组配置状态字节，供备份记录加载前初始化。
// 名称：FUN_0802408c
// 地址：0x802408c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802408c(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar2 = (undefined1 *)0x200057c7;
  puVar1 = (undefined1 *)0x2000577f;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar2 != &DAT_200057ce);
  return;
}
