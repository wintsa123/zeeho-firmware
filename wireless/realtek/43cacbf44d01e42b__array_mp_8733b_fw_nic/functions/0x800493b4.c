// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80049384，操作全局量 LAB_800493ee，根据条件分支处理。
// 名称：FUN_800493b4
// 地址：0x800493b4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800493b4(char param_1,byte param_2,char param_3)

{
  if (param_3 != 'S') {
    if (param_1 == '\0') {
      param_2 = bRam80206b64 | param_2;
      goto LAB_800493ee;
    }
    FUN_80049384();
  }
  param_2 = bRam80206b64 | bRam80206b65;
LAB_800493ee:
  *pbRam802015c4 = param_2;
  cRam80206b62 = param_3;
  return;
}
