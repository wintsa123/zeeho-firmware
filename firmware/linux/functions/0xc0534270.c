// 功能：%s 转换：处理空指针替换为 (null) 并按字段宽度/精度输出字符串
// 名称：string
// 地址：0xc0534270
// 组件：Linux
// 反编译器：Ghidra 12.2

void string(char *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;

  if (param_3 < (char *)0x1000) {
    param_3 = "(null)";
  }
  if (param_5._2_2_ == 0) {
    iVar2 = 0;
  }
  else {
    pcVar3 = param_1 + param_5._2_2_;
    iVar2 = 0;
    pcVar1 = param_1;
    do {
      param_1 = pcVar1;
      if (*param_3 == '\0') break;
      param_1 = pcVar1 + 1;
      if (pcVar1 < param_2) {
        *pcVar1 = *param_3;
      }
      iVar2 = iVar2 + 1;
      pcVar1 = param_1;
      param_3 = param_3 + 1;
    } while (param_1 != pcVar3);
  }
  widen_string(param_1,iVar2,param_2,param_4,param_5);
  return;
}
