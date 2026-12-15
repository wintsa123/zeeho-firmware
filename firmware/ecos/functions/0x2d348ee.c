// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3484e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d348ee
// 地址：0x2d348ee
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d348ee(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar2 = uVar1 >> (param_4 & 0x1f);
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x1c) = uVar1 - ((1 << (param_4 & 0x1f)) - param_3) * uVar2;
  }
  else {
    *(uint *)(param_1 + 0x20) =
         (uVar1 + *(int *)(param_1 + 0x20)) - ((1 << (param_4 & 0x1f)) - param_2) * uVar2;
    *(uint *)(param_1 + 0x1c) = (param_3 - param_2) * uVar2;
  }
  FUN_ram_02d3484e();
  return;
}
