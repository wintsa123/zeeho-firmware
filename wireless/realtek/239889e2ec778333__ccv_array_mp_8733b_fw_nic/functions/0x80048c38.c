// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80044064、FUN_800427ec、FUN_80049654、FUN_80058abc、FUN_800577c8，操作全局量 LAB_80048cbc，根据条件分支处理。
// 名称：FUN_80048c38
// 地址：0x80048c38
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048c38(undefined1 param_1)

{
  byte bVar1;
  undefined4 uVar2;

  uRam802071f5 = 1;
  if ((bRam80206dad & 1) != 0) {
    bRam80206dad = bRam80206dad & 0xfe;
    bVar1 = (*pcRam80200584)(param_1,0);
    bRam80206dad = bRam80206dad & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) == 0) {
      if (cRam80206e4b == '\0') goto LAB_80048cbc;
      FUN_80044064(param_1);
      uVar2 = 1;
    }
    else {
      FUN_80044064(param_1);
      if (cRam80206e4b == '\0') goto LAB_80048cbc;
      uVar2 = 0;
    }
    FUN_800427ec(0,uVar2);
  }
LAB_80048cbc:
  uVar2 = (*pcRam80200584)(param_1,0);
  FUN_80049654(uVar2,0);
  FUN_80058abc(param_1);
  FUN_800577c8(param_1,0);
  return;
}
