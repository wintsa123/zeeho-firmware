// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80044444、FUN_80043ac0、func_0x80017660、FUN_8004940c，根据条件分支处理，包含循环遍历。
// 名称：FUN_80044544
// 地址：0x80044544
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044544(undefined1 param_1)

{
  uint uVar1;
  undefined1 auStack_60 [32];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ushort uStack_30;
  undefined1 uStack_2d;
  undefined1 uStack_2c;

  FUN_80044444(param_1);
  if (cRam80206daf != '\f') {
    FUN_80043ac0(0xc,0,param_1);
    (*pcRam80200214)(0xff,0,0);
    bRam80206dad = bRam80206dad | 1;
    func_0x80017660(&uStack_40,0,0x2c);
    uStack_2c = param_1;
    uStack_30 = (ushort)bRam802051be;
    uStack_2d = 8;
    uStack_40 = 0x80043985;
    uStack_3c = 0x800417a1;
    for (uVar1 = 0; uVar1 < 0x1c; uVar1 = uVar1 + 1) {
      auStack_60[uVar1] = *(undefined1 *)((int)&uStack_30 + uVar1);
    }
    FUN_8004940c(0x80043985,0x800417a1,uStack_38,uStack_34);
  }
  return;
}
