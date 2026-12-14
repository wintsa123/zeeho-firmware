// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004639c、FUN_80046d70，根据条件分支处理。
// 名称：FUN_80046dc8
// 地址：0x80046dc8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046dc8(undefined4 param_1,char param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_10 [8];

  acStack_10[0] = *param_3;
  if (param_4 != 0) {
    if (acStack_10[0] == '\0') {
      if (param_4 == 9) {
        if (param_2 == '\x01') {
          FUN_8004639c((uint)(byte)param_3[2] << 8 |
                       (uint)(byte)param_3[4] << 0x18 | (uint)(byte)param_3[3] << 0x10 |
                       (uint)(byte)param_3[1],
                       (uint)(byte)param_3[6] << 8 |
                       (uint)(byte)param_3[8] << 0x18 | (uint)(byte)param_3[7] << 0x10 |
                       (uint)(byte)param_3[5]);
          uVar3 = 0x10;
          pcVar2 = (char *)0x80204670;
          uVar1 = 0;
        }
        else {
          uVar3 = 0;
          pcVar2 = (char *)0x0;
          uVar1 = 4;
        }
      }
      else {
        uVar3 = 0;
        pcVar2 = (char *)0x0;
        uVar1 = 6;
      }
    }
    else {
      uVar1 = 3;
      pcVar2 = acStack_10;
      uVar3 = 1;
    }
    FUN_80046d70(param_1,uVar1,pcVar2,uVar3);
  }
  return;
}
