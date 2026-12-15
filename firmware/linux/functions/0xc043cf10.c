// 功能：添加首选控制台：在最多 8 项的 console_cmdline 表中按名字与 index 查找，命中则复用，遇空槽则 strlcpy 保存名字并记录 index/选项，表满返回 -ENOSPC。
// 名称：__add_preferred_console.constprop.0
// 地址：0xc043cf10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__add_preferred_console_constprop_0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *__s1;
  int iVar2;

  __s1 = &DAT_c0839bf0;
  iVar2 = 0;
  while( true ) {
    if (*__s1 == '\0') {
      DAT_c080a5e0 = iVar2;
      strlcpy(__s1,param_1,0x10,&DAT_c080a594,param_4);
      *(int *)(__s1 + 0x10) = param_2;
      *(undefined4 *)(__s1 + 0x14) = param_3;
      return 0;
    }
    iVar1 = strcmp(__s1,param_1);
    if ((iVar1 == 0) && (*(int *)(__s1 + 0x10) == param_2)) break;
    iVar2 = iVar2 + 1;
    __s1 = __s1 + 0x18;
    if (iVar2 == 8) {
      return 0xfffffff9;
    }
  }
  DAT_c080a5e0 = iVar2;
  return 0;
}
