// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80017660、FUN_8004940c，根据条件分支处理，包含循环遍历。
// 名称：FUN_800453a0
// 地址：0x800453a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800453a0(uint param_1,uint param_2,uint param_3,uint param_4,undefined2 param_5,int param_6
                 )

{
  uint uVar1;
  undefined1 auStack_70 [32];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  uStack_20 = param_1 & 0xffff;
  uStack_1c = param_2 & 0xff;
  uStack_18 = param_3 & 0xff;
  uStack_14 = param_4 & 0xff;
  if (param_6 == 0) {
    param_6 = -0x7ffbae67;
  }
  func_0x80017660(&uStack_50,0,0x2c);
  uStack_40 = (undefined2)uStack_20;
  uStack_3e = (undefined1)uStack_1c;
  uStack_3d = (undefined1)uStack_18;
  uStack_3c = (undefined1)uStack_14;
  uStack_50 = 0x8004faf1;
  uStack_28 = param_5;
  uStack_26 = 1;
  for (uVar1 = 0; uVar1 < 0x1c; uVar1 = uVar1 + 1) {
    auStack_70[uVar1] = *(undefined1 *)((int)&uStack_40 + uVar1);
  }
  iStack_4c = param_6;
  FUN_8004940c(0x8004faf1,param_6,uStack_48,uStack_44);
  return;
}
