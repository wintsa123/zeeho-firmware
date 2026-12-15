// 功能：复位 入口，复位时将初始化数据复制到 RAM，清零后续内存并按启动标志分支。
// 名称：entry_080112dc
// 地址：0x80112dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_080112dc(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_r4;

  for (iVar1 = 0; (undefined1 *)(iVar1 + 0x20000000) < &DAT_20000678; iVar1 = iVar1 + 4) {
    *(undefined4 *)(iVar1 + 0x20000000) = *(undefined4 *)((int)&DAT_0805c21c + iVar1);
  }
  for (puVar2 = (undefined4 *)&DAT_20000678; puVar2 < (undefined4 *)0x200006fc; puVar2 = puVar2 + 1)
  {
    *puVar2 = 0;
  }
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar3;
  } while (puVar3 < (undefined4 *)0x2000e8bc);
  if (unaff_r4 == 0x5a) {
    FUN_080130ac(0x10000);
  }
  else {
    FUN_08012f5c();
  }
  FUN_08048f34();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
