// 功能：功能未能确认。读取 0x80202e28 的字，写入 a0+0x14 指向的字节，按 a2 是否为零选择路径，调用 0x8003411c。
// 名称：FUN_80036a50
// 地址：0x80036a50
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106a50。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80036a50(uint param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,uint param_5
                 ,undefined2 param_6,uint param_7,undefined2 param_8)

{
  undefined4 uStack_30;
  undefined4 uStack_24;
  undefined1 uStack_18;

  if ((((uRam80202e28 & param_1) != 0) && (iRam80202e2c == 5)) && (sRam80202cc0 == 1)) {
    uStack_30 = CONCAT13(param_3,CONCAT12(param_2,(undefined2)uStack_30));
    uStack_18 = (undefined1)(param_5 & 0xffff);
    uStack_30 = CONCAT31(uStack_30._1_3_,0xfe);
    uStack_24 = CONCAT22(0xc,param_8);
    FUN_8003411c(uStack_30,CONCAT13((char)((param_5 & 0xffff) >> 8),CONCAT12(uStack_18,param_4)),
                 CONCAT13((char)((param_7 & 0xffff) >> 8),CONCAT12((char)(param_7 & 0xffff),param_6)
                         ),uStack_24);
  }
  return;
}
