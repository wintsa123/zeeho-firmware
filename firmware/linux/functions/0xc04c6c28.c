// 功能：把带斜杠的 proc 路径解析为父目录 pde 与最后一段名字：从默认 proc 根 pde（DAT_c0819d08）开始按 / 分割，每段用 pde_subdir_find 在子目录树中查找，找不到时 warn_slowpath_fmt 打印 "name '%s'" 并返回 -ENOENT；成功时把父 pde 与末段名写回输出参数。
// 名称：__xlate_proc_name
// 地址：0xc04c6c28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__xlate_proc_name(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined *puVar2;
  char *__s;

  puVar2 = (undefined *)*param_2;
  if (puVar2 == (undefined *)0x0) {
    puVar2 = &DAT_c0819d08;
  }
  __s = param_1;
  while( true ) {
    pcVar1 = strchr(__s,0x2f);
    if (pcVar1 == (char *)0x0) {
      *param_3 = __s;
      *param_2 = puVar2;
      return 0;
    }
    puVar2 = (undefined *)pde_subdir_find(puVar2,__s,(int)pcVar1 - (int)__s,pcVar1,param_4);
    if (puVar2 == (undefined *)0x0) break;
    __s = __s + ((int)pcVar1 - (int)__s) + 1;
  }
  warn_slowpath_fmt("fs/proc/generic.c",0xa0,"name \'%s\'\n",param_1);
  return 0xfffffffe;
}
