// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80043ac0、FUN_800405bc、FUN_80044444，根据条件分支处理。
// 名称：FUN_800444b0
// 地址：0x800444b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800444b0(undefined1 param_1)

{
  if ((bRam802051cf & 0x7f) == 1) {
    if ((bRam802051d0 & 0xf0) == 0) {
      if (cRam80206daf == '\0') {
        FUN_80043ac0(4,1,param_1);
      }
    }
    else {
      FUN_80043ac0(0xc,0,param_1);
      FUN_800405bc(0);
      (*pcRam80200214)(0xff,0,0);
      FUN_80044444(param_1);
    }
  }
  return;
}
