// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800579b8、FUN_80057978，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80057b14
// 地址：0x80057b14
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057b14(uint param_1,uint param_2,undefined1 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  undefined1 uStack_1d8;
  undefined1 uStack_1d7;
  undefined1 auStack_f8 [236];

  if (param_1 < 6) {
    if (param_2 == 0) {
      if (cRam80202d60 == '\0') {
        return;
      }
    }
    else {
      if (*(char *)(param_1 * 3 + -0x7fdfd2e8) == '\0') {
        return;
      }
      if ((param_2 != 6) && (*(byte *)(param_1 * 3 + -0x7fdfd2e7) < param_2)) {
        return;
      }
    }
    FUN_800579b8(&uStack_1d8,param_1 & 0xff,param_3,param_4,param_5);
    uStack_1d7 = (undefined1)(param_2 << 4);
    iVar1 = FUN_80057978(auStack_f8,&uStack_1d8,param_5 + '\x06');
    if (iVar1 != 0) {
      (*pcRam80200524)(auStack_f8);
    }
  }
  else {
    iRam80202d48 = iRam80202d48 + 1;
  }
  return;
}
