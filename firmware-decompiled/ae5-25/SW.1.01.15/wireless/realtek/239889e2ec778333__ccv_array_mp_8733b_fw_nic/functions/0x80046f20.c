// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80046e50、FUN_80046dc8、FUN_80046e6c、FUN_80046d70，根据条件分支处理。
// 名称：FUN_80046f20
// 地址：0x80046f20
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046f20(undefined4 param_1,char param_2,undefined1 param_3,undefined4 param_4,
                 undefined2 param_5)

{
  char acStack_10 [8];

  acStack_10[0] = param_2;
  if (param_2 == '\x01') {
    FUN_80046e50(param_1,param_3,param_4,param_5);
  }
  else if (param_2 == '\0') {
    FUN_80046dc8(param_1,param_3,param_4);
  }
  else if (param_2 == -2) {
    FUN_80046e6c(param_1,param_3,param_4);
  }
  else {
    FUN_80046d70(param_1,2,acStack_10,1);
  }
  return;
}
