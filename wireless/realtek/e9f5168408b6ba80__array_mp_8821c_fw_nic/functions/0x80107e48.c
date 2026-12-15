// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80107d5c、FUN_80107d04、FUN_80107d30、FUN_80107dbc，操作全局量 LAB_80037e8c、LAB_80037eaa，根据条件分支处理。
// 名称：FUN_80107e48
// 地址：0x80107e48
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037e48。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107e48(undefined1 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == -0x5c) {
    iVar1 = FUN_80107d5c(param_1);
    if (iVar1 != 1) {
      uVar2 = 0;
LAB_80037e8c:
      FUN_80107d04(param_1,uVar2);
      FUN_80107d30(param_1);
      return;
    }
    FUN_80107d30(param_1);
LAB_80037eaa:
    uVar2 = 0;
  }
  else {
    if (param_2 == -0x5b) {
      iVar1 = FUN_80107d5c(param_1);
      if (iVar1 != 1) {
        uVar2 = 1;
        goto LAB_80037e8c;
      }
      FUN_80107d30(param_1);
    }
    else {
      iVar1 = FUN_80107dbc(param_1);
      if (iVar1 == 1) {
        FUN_80107d04(param_1,1);
        goto LAB_80037eaa;
      }
      FUN_80107d04(param_1,0);
    }
    uVar2 = 1;
  }
  FUN_80107d04(param_1,uVar2);
  return;
}
