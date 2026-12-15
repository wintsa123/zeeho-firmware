// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68、FUN_00f57c04，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00f35374
// 地址：0xf35374
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f35374(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_10;
  int iStack_c;

  switch(param_2) {
  case 0:
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    uVar3 = *(undefined4 *)(param_1 + 0x7c);
    break;
  case 1:
  case 2:
    uVar2 = *(undefined4 *)(param_1 + 0x80);
    uVar3 = *(undefined4 *)(param_1 + 0x84);
    break;
  case 3:
    uVar2 = *(undefined4 *)(param_1 + 0x88);
    uVar3 = *(undefined4 *)(param_1 + 0x8c);
    break;
  case 4:
  case 5:
  case 6:
  case 7:
    iVar1 = param_1 + param_2 * 8;
    uVar2 = *(undefined4 *)(iVar1 + 0x70);
    uVar3 = *(undefined4 *)(iVar1 + 0x74);
    break;
  default:
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  iStack_c = *(int *)(param_1 + 0x74);
  local_10 = *(undefined4 *)(param_1 + 0x70);
  if (iStack_c == 0) {
    local_10 = FUN_00f58e68();
  }
  else {
    FUN_00f57c04(&local_10,*(undefined4 *)(param_1 + 100));
  }
  *(undefined4 *)(param_1 + 0xc0) = local_10;
  return 0;
}
