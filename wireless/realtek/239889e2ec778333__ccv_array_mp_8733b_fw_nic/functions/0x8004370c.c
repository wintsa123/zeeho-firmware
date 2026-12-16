// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80017660、FUN_8004940c、FUN_8004156c，根据条件分支处理，包含循环遍历。
// 名称：FUN_8004370c
// 地址：0x8004370c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004370c(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_60 [32];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ushort uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;

  iVar1 = (*pcRam80200488)(uRam802051ec);
  if (iVar1 == 1) {
    bRam80206dad = bRam80206dad & 0xf7;
    (*pcRam80200214)(0xff,0x6f,0x2c);
    func_0x80017660(&uStack_40,0,0x2c);
    uStack_2c = param_1;
    uStack_30 = (ushort)bRam802051be;
    uStack_2e = 1;
    uStack_2d = 8;
    uStack_40 = 0x80043985;
    uStack_3c = 0x80041749;
    for (uVar2 = 0; uVar2 < 0x1c; uVar2 = uVar2 + 1) {
      auStack_60[uVar2] = *(undefined1 *)((int)&uStack_30 + uVar2);
    }
    iVar1 = FUN_8004940c(0x80043985,0x80041749,uStack_38,uStack_34);
    if (iVar1 != 0) {
      bRam80206dad = bRam80206dad | 2;
      FUN_8004156c(1,0xe);
      (*pcRam80200468)(0xe);
    }
  }
  return;
}
