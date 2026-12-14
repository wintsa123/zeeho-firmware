// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8003b854、LAB_8003b83e，根据条件分支处理，使用常量 0x8003b750。
// 名称：FUN_8010b750
// 地址：0x8010b750
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b750。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b750(char param_1,undefined1 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (((param_1 != '0') || (param_3[1] != '\f')) || (iVar2 = 0, cRam802084cf == '\0')) {
    *pbRam8003e680 = *pbRam8003e680 & 0xf8 | 5;
    if ((*pbRam8003e684 & 0xf) == 4) {
      iVar1 = (*pcRam802073bc)(param_1,param_2,param_3);
      iVar2 = 1;
      if (iVar1 != 1) {
        (*pcRam802073d8)(1);
        uRam80200254 = uRam80200254 | 4;
        iVar2 = 2;
      }
    }
    else {
      (*pcRam802073d8)(2,param_2);
      uRam80200254 = uRam80200254 | 4;
      iVar2 = 3;
    }
  }
  if (param_1 == '#') {
    if (iVar2 != 3) {
      return;
    }
    (*pcRam802073cc)(0);
    goto LAB_8003b854;
  }
  if (param_1 != '0') {
    return;
  }
  if (param_3[1] == '\r') {
    if (iVar2 != 1) {
      cRam802084cf = '\x01';
      goto LAB_8003b83e;
    }
    cRam802084cf = '\0';
    bVar3 = true;
  }
  else {
LAB_8003b83e:
    bVar3 = iVar2 == 1;
  }
  (*pcRam802073d4)(0,bVar3,*param_3);
LAB_8003b854:
  uRam80200254 = uRam80200254 | 4;
  return;
}
