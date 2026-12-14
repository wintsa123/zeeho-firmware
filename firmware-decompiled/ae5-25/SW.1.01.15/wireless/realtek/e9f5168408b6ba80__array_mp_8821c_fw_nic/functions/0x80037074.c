// 功能：打包测量回传记录，写入两个状态字段并交给发送回调。
// 名称：FUN_80037074
// 地址：0x80037074
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107074。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80037074(undefined1 param_1,undefined1 param_2)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if ((uRam80202e28 & 0x8000) != 0) {
    FUN_800364d4(0x8003ed60,param_1,param_2);
  }
  uStack_20 = CONCAT13(param_2,CONCAT12(param_1,(undefined2)uStack_20));
  uStack_20 = CONCAT31(uStack_20._1_3_,0x2a);
  uStack_14 = CONCAT22(2,(undefined2)uStack_14);
  FUN_8003411c(uStack_20,uStack_1c,uStack_18,uStack_14);
  return;
}
