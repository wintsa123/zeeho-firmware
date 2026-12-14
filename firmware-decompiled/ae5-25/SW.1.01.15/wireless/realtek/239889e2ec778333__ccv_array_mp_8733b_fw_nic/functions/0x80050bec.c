// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004ff14，根据条件分支处理。
// 名称：FUN_80050bec
// 地址：0x80050bec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050bec(uint param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,uint param_5
                 ,undefined2 param_6,uint param_7,undefined2 param_8)

{
  undefined4 uStack_30;
  undefined4 uStack_24;
  undefined1 uStack_18;

  if ((((uRam80207240 & param_1) != 0) && (iRam80207244 == 5)) &&
     ((uRam80201900 & uRam80207b20) == 0x100)) {
    uStack_30 = CONCAT13(param_3,CONCAT12(param_2,(undefined2)uStack_30));
    uStack_18 = (undefined1)(param_5 & 0xffff);
    uStack_30 = CONCAT31(uStack_30._1_3_,0xfe);
    uStack_24 = CONCAT22(0xc,param_8);
    FUN_8004ff14(uStack_30,CONCAT13((char)((param_5 & 0xffff) >> 8),CONCAT12(uStack_18,param_4)),
                 CONCAT13((char)((param_7 & 0xffff) >> 8),CONCAT12((char)(param_7 & 0xffff),param_6)
                         ),uStack_24);
  }
  return;
}
