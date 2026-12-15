// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_800577c8
// 地址：0x800577c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800577c8(byte param_1,char param_2)

{
  byte bVar1;
  undefined1 auStack_20 [2];
  undefined1 uStack_1e;
  undefined2 uStack_12;

  if (((bRam80206bd8 & 1) != 0) && (param_1 == bRam80206bd8 >> 4)) {
    if (param_2 == '\0') {
      auStack_20[0] = 0x1f;
      uStack_12 = 1;
      uStack_1e = (*pcRam80200584)(bRam80206bd8 >> 4,0);
      (*pcRam80200520)(auStack_20);
      bVar1 = bRam80206bd8 >> 4;
      bRam80206bd8 = bRam80206bd8 & 0xfe;
      (*pcRam802001e4)(bVar1);
      (*pcRam802001ec)(bRam80206bd8 >> 4);
    }
    else {
      (*pcRam8020051c)(uRam80206bd9,bRam80206bda & 0xf,bRam80206bda >> 4);
      (*pcRam80200594)(uRam802051be,0,8,bRam80206bd8 >> 4);
    }
  }
  return;
}
