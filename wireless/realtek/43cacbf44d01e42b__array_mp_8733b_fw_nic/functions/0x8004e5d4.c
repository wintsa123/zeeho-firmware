// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800441bc、FUN_800443f0、FUN_800427ec，根据条件分支处理。
// 名称：FUN_8004e5d4
// 地址：0x8004e5d4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e5d4(undefined4 param_1)

{
  (*pcRam80200178)(0x802051b7,param_1,7);
  uRam80206e30 = CONCAT31(uRam80206e30._1_3_,uRam802051bb);
  uRam80206e30 = uRam80206e30 & 0xffff;
  if ((bRam802051b7 & 0x7f) == 0) {
    uRam80206e30 = CONCAT13(1,(undefined3)uRam80206e30);
  }
  if (uRam80206e30._1_1_ == (bRam802051b7 & 0x7f)) {
    if ((bRam802051b7 & 0x7f) != 0) {
      FUN_800441bc(bRam802051ba >> 5);
    }
  }
  else {
    FUN_800443f0(bRam802051ba >> 5);
  }
  if (((uRam802015c0 & uRam80206e30) == 4) && ((bRam80206d97 & 4) != 0)) {
    uRam80206e30._0_3_ = CONCAT12(1,(undefined2)uRam80206e30);
    FUN_800427ec(1,0);
  }
  uRam80206e30 = CONCAT22(uRam80206e30._2_2_,CONCAT11(bRam802051b7,(undefined1)uRam80206e30)) &
                 0xffff7fff;
  return;
}
