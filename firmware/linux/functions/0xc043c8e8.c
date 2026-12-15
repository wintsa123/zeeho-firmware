// 功能：生成 printk 输出前缀：拼接时间戳、日志级别标签（<N>）以及 continuation/调用者相关前缀信息。
// 名称：print_prefix
// 地址：0xc043c8e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int print_prefix(undefined4 *param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint param2;

  if (param_2 == 0) {
    uVar2 = *param_1;
    uVar4 = param_1[1];
    iVar1 = 0;
  }
  else {
    param2 = (uint)(*(byte *)((int)param_1 + 0xf) >> 5) | (uint)*(byte *)((int)param_1 + 0xe) << 3;
    if (param_3 == (char *)0x0) {
      if (param2 < 1000) {
        if (param2 < 100) {
          if (param2 < 10) {
            iVar1 = 3;
          }
          else {
            iVar1 = 4;
          }
        }
        else {
          iVar1 = 5;
        }
      }
      else {
        iVar1 = 6;
      }
      uVar2 = *param_1;
      uVar4 = param_1[1];
    }
    else {
      iVar1 = sprintf(param_3,"<%u>",param2);
      uVar4 = param_1[1];
      uVar2 = *param_1;
      param_3 = param_3 + iVar1;
    }
  }
  iVar3 = print_time_part_0(uVar2,uVar4,param_3);
  return iVar1 + iVar3;
}
