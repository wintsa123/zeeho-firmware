// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80042378、FUN_800423c8、FUN_800424c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80048130
// 地址：0x80048130
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048130(int param_1)

{
  (*pcRam80200178)(0x802051e4,param_1,1);
  FUN_80042378(*(undefined1 *)(param_1 + 1));
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_800423c8();
  }
  if (*(char *)(param_1 + 3) != '\0') {
    FUN_800424c4();
  }
  uRam80206ea9 = 1;
  return;
}
