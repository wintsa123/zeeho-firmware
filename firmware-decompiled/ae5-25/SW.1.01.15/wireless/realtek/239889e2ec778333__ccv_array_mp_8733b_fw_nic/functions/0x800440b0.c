// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80017660、FUN_8004940c、FUN_8004156c、FUN_80044064、FUN_800427ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_800440b0
// 地址：0x800440b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800440b0(char param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_60 [32];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ushort uStack_30;
  undefined1 uStack_2d;
  undefined1 uStack_2c;

  if ((param_1 != '\0') && (iVar1 = (*pcRam80200488)(uRam802051ec), iVar1 == 1)) {
    bRam80206dad = bRam80206dad & 0xfb;
    (*pcRam80200214)(0xff,0xf,0x2b);
    (*pcRam8020021c)(param_2,2);
    uStack_2d = 1;
    if (cRam80206e4b == '\0') {
      uStack_2d = 8;
    }
    func_0x80017660(&uStack_40,0,0x2c);
    uStack_30 = (ushort)bRam802051be;
    uStack_40 = 0x80043985;
    uStack_2c = param_2;
    uStack_3c = 0x800417a1;
    for (uVar2 = 0; uVar2 < 0x1c; uVar2 = uVar2 + 1) {
      auStack_60[uVar2] = *(undefined1 *)((int)&uStack_30 + uVar2);
    }
    iVar1 = FUN_8004940c(0x80043985,0x800417a1,uStack_38,uStack_34);
    if (iVar1 == 0) {
      if (cRam80206e4b != '\0') {
        FUN_8004156c(1,6);
        FUN_80044064(param_2);
        FUN_800427ec(0,2);
      }
    }
    else {
      bRam80206dad = bRam80206dad | 1;
      FUN_8004156c(1,6);
      (*pcRam80200468)(6);
    }
  }
  return;
}
