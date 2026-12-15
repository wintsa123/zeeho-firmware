// 功能：查找 filesystem。
// 名称：find_filesystem
// 地址：0xc04a4cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * find_filesystem(char *param_1,size_t param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *__s1;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)&DAT_c0844868;
  puVar2 = _DAT_c0844868;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return puVar3;
    }
    __s1 = (char *)*puVar2;
    iVar1 = strncmp(__s1,param_1,param_2);
    if ((iVar1 == 0) && (__s1[param_2] == '\0')) break;
    puVar3 = puVar2 + 5;
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar3;
}
