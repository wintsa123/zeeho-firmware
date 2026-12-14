// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010b1c8、FUN_8010b184、FUN_8010b1e4、FUN_8010b0cc、FUN_8010b100，根据条件分支处理，包含循环遍历。
// 名称：FUN_80108880
// 地址：0x80108880
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038880。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108880(uint param_1)

{
  uint uVar1;

  param_1 = param_1 & 0xff;
  uVar1 = 0;
  do {
    if ((uVar1 & 0xff) == param_1) {
      FUN_8010b1c8(param_1);
      FUN_8010b184(param_1);
      FUN_8010b1e4(param_1);
      FUN_8010b0cc(param_1);
      FUN_8010b100(param_1);
    }
    else {
      FUN_8010b260(uVar1);
      FUN_8010b21c(uVar1);
      FUN_8010b27c(uVar1);
      FUN_8010b15c(uVar1);
      FUN_8010b134(uVar1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 5);
  return;
}
