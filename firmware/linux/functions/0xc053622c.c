// 功能：调用 vsnprintf 并返回其结果。
// 名称：vsprintf
// 地址：0xc053622c
// 组件：Linux
// 反编译器：Ghidra 12.2

int vsprintf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vsnprintf(__s,0x7fffffff,__format,__arg);
  return iVar1;
}
