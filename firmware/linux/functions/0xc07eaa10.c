// 功能：初始化控制台默认 Unicode 映射：遍历前 63 个虚拟控制台，对已分配且默认 Unicode 映射为空的控制台调用 con_set_default_unimap。
// 名称：console_map_init
// 地址：0xc07eaa10
// 组件：Linux
// 反编译器：Ghidra 12.2

void console_map_init(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar1 = vc_cons_allocated(iVar3);
    iVar2 = iVar3 * 0x14;
    iVar3 = iVar3 + 1;
    if (iVar1 != 0) {
      if (**(int **)(*(int *)(&DAT_c0848738 + iVar2) + 500) == 0) {
        con_set_default_unimap();
      }
    }
  } while (iVar3 != 0x3f);
  return;
}
