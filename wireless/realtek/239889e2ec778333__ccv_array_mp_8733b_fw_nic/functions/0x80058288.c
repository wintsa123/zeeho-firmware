// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_80058288
// 地址：0x80058288
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80058288(void)

{
  int iVar1;

  iVar1 = (*pcRam80200734)();
  if (iVar1 == 0) {
    (*pcRam80200710)(6);
  }
  return iVar1 != 0;
}
