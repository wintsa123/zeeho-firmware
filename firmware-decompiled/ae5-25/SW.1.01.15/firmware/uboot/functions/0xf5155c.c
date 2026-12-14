// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f51478、FUN_00f5149c、FUN_00f5109c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f5155c
// 地址：0xf5155c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f5155c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 local_30;
  byte bStack_2e;
  undefined1 uStack_2d;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_1d;
  undefined1 local_1c;

  FUN_00f57fa0(&local_28,0xff,0x10);
  if (*(int *)(param_4 + 0x18) == 0) {
    uVar3 = local_2c & 0xfffc0000;
    local_2c._0_3_ = (uint3)uVar3 | (uint3)*(undefined4 *)(param_4 + 4) & 0x3ffff;
    uVar1 = *(uint *)(param_4 + 8) & 0xfffff;
    iVar2 = (*(uint *)(param_4 + 0xc) & 0x3ff) << 6;
    bStack_2e = (byte)(uVar1 >> 0x10) | (byte)iVar2;
    local_30 = (undefined2)uVar1;
    local_2c._3_1_ = (byte)(uVar3 >> 0x18);
    if (*(int *)(param_1 + 0xa4) < 0x400) {
      local_2c._3_1_ = local_2c._3_1_ | 0xc0;
    }
    else {
      local_2c._3_1_ = local_2c._3_1_ & 0x3f | (byte)((*(uint *)(param_4 + 0xc) >> 10 & 3) << 6);
    }
    bStack_2e = bStack_2e | (byte)((*(uint *)(param_4 + 0x1c) & 3) << 4);
    uStack_2d = (undefined1)((uint)iVar2 >> 8);
    if ((*(int *)(param_1 + 0x24) == 0) && (param_3 != 0)) {
      FUN_00f51478(param_3,&local_28);
    }
    FUN_00f5149c(&local_30);
    local_28 = (undefined1)local_30;
    local_27 = local_30._1_1_;
    local_26 = bStack_2e;
    local_25 = uStack_2d;
    local_22 = (undefined1)local_2c;
    local_21 = local_2c._1_1_;
    local_1d = local_2c._2_1_;
    local_1c = local_2c._3_1_;
  }
  else {
    local_24 = 0;
  }
  FUN_00f5109c(param_1,param_2,param_3,&local_28);
  return;
}
