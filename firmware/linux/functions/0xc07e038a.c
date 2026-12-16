// 功能：注册数据异常处理钩子(hook_fault_code)：若异常编号 param_1>0x1f 则 software_udf(2,...) 断言；否则把处理函数、信号/错误码参数与名字写入全局 fault 钩子表(&DAT_c08050b4 + 编号*0x10)的四个字段，供异常入口按 DFSR 状态查表调用。
// 名称：hook_fault_code
// 地址：0xc07e038a
// 组件：Linux
// 反编译器：Ghidra 12.2

void hook_fault_code(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;
  code *pcVar2;

  if (0x1f < param_1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc07e0392);
    (*pcVar2)();
  }
  iVar1 = param_1 * 0x10;
  *(undefined4 *)(&DAT_c08050b4 + param_1 * 0x10) = param_2;
  *(undefined4 *)(&DAT_c08050b8 + iVar1) = param_3;
  *(undefined4 *)(&DAT_c08050bc + iVar1) = param_4;
  *(undefined4 *)(&DAT_c08050c0 + iVar1) = param_5;
  return;
}
