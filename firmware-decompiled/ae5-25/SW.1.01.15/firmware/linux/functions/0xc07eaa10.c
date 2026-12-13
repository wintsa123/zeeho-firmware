// 功能：功能未能确认；控制台的映射路径（console_map_init），调用 vc_cons_allocated、con_set_default_unimap。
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
