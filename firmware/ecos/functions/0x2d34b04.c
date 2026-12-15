// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02e6c066，使用字符串 "assertion failed: _this->offs+_this->end_offs…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d34b04
// 地址：0x2d34b04
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d34b04(int *param_1,uint param_2)

{
  int iVar1;
  int extraout_a2;

  iVar1 = param_1[2];
  if (param_2 < (uint)(param_1[6] + iVar1)) {
    FUN_ram_02d31168("assertion failed: _this->offs+_this->end_offs<=_size","celt/entenc.c",0xee);
    iVar1 = extraout_a2;
  }
  FUN_ram_02e6c066((param_2 - iVar1) + *param_1,*param_1 + (param_1[1] - iVar1));
  param_1[1] = param_2;
  return;
}
