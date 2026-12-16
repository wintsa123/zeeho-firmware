// 功能：遍历定时器表，重置各槽运行字段，供 periodic_task 初始化使用。
// 名称：FUN_08018898
// 地址：0x8018898
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08018898(void)

{
  uint uVar1;
  undefined1 *puVar2;

  puVar2 = &DAT_20000bbc;
  uVar1 = 0;
  do {
    *puVar2 = 0;
    puVar2[1] = (uVar1 & 0xff) == 9;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0xc;
  } while (uVar1 != 0x22);
  return;
}
