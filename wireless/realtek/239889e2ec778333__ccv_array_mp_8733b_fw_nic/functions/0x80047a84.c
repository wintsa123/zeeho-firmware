// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004785c，读写参数对象字段。
// 名称：FUN_80047a84
// 地址：0x80047a84
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047a84(undefined4 param_1)

{
  *(undefined1 *)(iRam802046e8 + 3) = 0;
  (*pcRam8020024c)(0x80047f21,0,*(undefined2 *)(iRam802046e4 + 0x1e),1,0);
  FUN_8004785c(7,param_1);
  return;
}
