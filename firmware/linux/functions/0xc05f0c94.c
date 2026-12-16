// 功能：查找 governor。
// 名称：find_governor
// 地址：0xc05f0c94
// 组件：Linux
// 反编译器：Ghidra 12.2

char * find_governor(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c082c244;
  if ((undefined4 **)DAT_c082c244 != &DAT_c082c244) {
    do {
      iVar1 = strncasecmp(param_1,(char *)(puVar2 + -0xc),0x10);
      if (iVar1 == 0) {
        return (char *)(puVar2 + -0xc);
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c082c244);
  }
  return (char *)0x0;
}
