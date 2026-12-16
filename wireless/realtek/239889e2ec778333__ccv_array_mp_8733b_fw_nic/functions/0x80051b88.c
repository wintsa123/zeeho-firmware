// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80051be4，根据条件分支处理，包含循环遍历，使用常量 0xfff、0x1fff、0x3fff。
// 名称：FUN_80051b88
// 地址：0x80051b88
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_80051b88(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 100;
  if (param_1 != param_2) {
    if ((param_1 == 0) || (param_2 < param_1)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4;
      if (((0xfff < param_2) && (uVar1 = 3, 0x1fff < param_2)) && (uVar1 = 2, 0x3fff < param_2)) {
        uVar1 = (uint)(param_2 < 0x8000);
      }
      param_2 = param_2 << uVar1;
      param_1 = param_1 << uVar1;
      uVar2 = 0;
      uVar1 = 1;
      do {
        param_2 = param_2 >> 1;
        if (param_2 < param_1) {
          uVar1 = uVar1 + (0xc80 >> (uVar2 & 0x1f)) & 0xffff;
          param_1 = param_1 - param_2;
          if (param_2 == 1) {
            if (1 < param_1) {
              param_2 = 2;
              goto LAB_80051be4;
            }
            if (param_1 == 1) break;
          }
          if (param_1 == 0) break;
        }
LAB_80051be4:
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0xc);
      uVar1 = uVar1 >> 6;
    }
  }
  return uVar1 & 0xff;
}
