// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800441bc、FUN_800443f0、FUN_800427ec，根据条件分支处理。
// 名称：FUN_8004e5f4
// 地址：0x8004e5f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e5f4(undefined4 param_1)

{
  (*pcRam80200178)(0x802051cf,param_1,7);
  uRam80206e48 = CONCAT31(uRam80206e48._1_3_,uRam802051d3);
  uRam80206e48 = uRam80206e48 & 0xffff;
  if ((bRam802051cf & 0x7f) == 0) {
    uRam80206e48 = CONCAT13(1,(undefined3)uRam80206e48);
  }
  if (uRam80206e48._1_1_ == (bRam802051cf & 0x7f)) {
    if ((bRam802051cf & 0x7f) != 0) {
      FUN_800441bc(bRam802051d2 >> 5);
    }
  }
  else {
    FUN_800443f0(bRam802051d2 >> 5);
  }
  if (((uRam802015c8 & uRam80206e48) == 4) && ((bRam80206daf & 4) != 0)) {
    uRam80206e48._0_3_ = CONCAT12(1,(undefined2)uRam80206e48);
    FUN_800427ec(1,0);
  }
  uRam80206e48 = CONCAT22(uRam80206e48._2_2_,CONCAT11(bRam802051cf,(undefined1)uRam80206e48)) &
                 0xffff7fff;
  return;
}
