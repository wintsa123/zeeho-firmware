// 功能：按下标 0 至 3 更新 0x9c007a04 的对应低位，并将第三参数低半字写入 0x9c007a08 起的对应字。
// 名称：FUN_00f23aa4
// 地址：0xf23aa4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23aa4(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = DAT_00f23b40;
  switch(param_1) {
  case 0:
    *(uint *)(DAT_00f23b40 + 0xa04) = *(uint *)(DAT_00f23b40 + 0xa04) & 0xfffffffe | param_2 & 1;
    *(uint *)(iVar1 + 0xa08) = *(uint *)(iVar1 + 0xa08) & 0xffff0000 | param_3 & 0xffff;
    return;
  case 1:
    *(uint *)(DAT_00f23b40 + 0xa04) =
         *(uint *)(DAT_00f23b40 + 0xa04) & 0xfffffffd | (param_2 & 1) << 1;
    *(uint *)(iVar1 + 0xa0c) = *(uint *)(iVar1 + 0xa0c) & 0xffff0000 | param_3 & 0xffff;
    return;
  case 2:
    *(uint *)(DAT_00f23b40 + 0xa04) =
         *(uint *)(DAT_00f23b40 + 0xa04) & 0xfffffffb | (param_2 & 1) << 2;
    *(uint *)(iVar1 + 0xa10) = *(uint *)(iVar1 + 0xa10) & 0xffff0000 | param_3 & 0xffff;
    return;
  case 3:
    *(uint *)(DAT_00f23b40 + 0xa04) =
         *(uint *)(DAT_00f23b40 + 0xa04) & 0xfffffff7 | (param_2 & 1) << 3;
    *(uint *)(iVar1 + 0xa14) = *(uint *)(iVar1 + 0xa14) & 0xffff0000 | param_3 & 0xffff;
  }
  return;
}
