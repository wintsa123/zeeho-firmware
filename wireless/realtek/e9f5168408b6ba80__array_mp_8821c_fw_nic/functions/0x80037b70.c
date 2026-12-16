// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8003411c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80037b70
// 地址：0x80037b70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107b70。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80037b70(undefined4 param_1,undefined4 param_2,byte param_3,char param_4,byte param_5,
                 undefined1 param_6)

{
  int iVar1;
  undefined4 uStack_28;
  undefined1 auStack_24 [3];
  undefined1 uStack_21;
  undefined4 uStack_1c;

  iVar1 = (uint)param_3 * 0x52;
  if ((*(char *)(iVar1 + -0x7fdffd65) != param_4) ||
     ((*(byte *)(iVar1 + -0x7fdffd7a) >> 2 & 3) != param_5)) {
    uStack_28 = CONCAT13(param_3,CONCAT12(param_4,(undefined2)uStack_28));
    _auStack_24 = CONCAT13((char)*(undefined2 *)(iVar1 + -0x7fdffd6c),
                           CONCAT12(0,CONCAT11(param_6,auStack_24[0])));
    uStack_28 = CONCAT31(uStack_28._1_3_,0xc);
    uStack_1c = CONCAT22(7,(undefined2)uStack_1c);
    FUN_8003411c(uStack_28,_auStack_24,param_5,uStack_1c);
    *(char *)(iVar1 + -0x7fdffd65) = param_4;
    *(byte *)(iVar1 + -0x7fdffd7a) = *(byte *)(iVar1 + -0x7fdffd7a) & 0xf3 | (param_5 & 3) << 2;
  }
  return;
}
