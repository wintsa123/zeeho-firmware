// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_80042160
// 地址：0x80042160
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80042160(undefined1 param_1)

{
  undefined1 auStack_18 [2];
  undefined1 uStack_16;
  undefined2 uStack_a;

  if ((bRam802051d2 & 4) != 0) {
    auStack_18[0] = 0x1e;
    uStack_a = 1;
    uStack_16 = param_1;
    (*pcRam80200520)(auStack_18);
  }
  return;
}
