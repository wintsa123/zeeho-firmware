// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddb802，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd6280
// 地址：0x2dd6280
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd6280(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x2d400) + 0xa5340) + 0x13360);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x2d344);
  if (iVar4 == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_PicParaSet4");
    uVar1 = *(undefined2 *)(*(int *)(iVar3 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(*(int *)(iVar3 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar3 + 0x3c) = uVar1;
  }
  else {
    uVar2 = FUN_ram_02ddb802(iVar3);
    *(undefined4 *)(iVar4 + 0x7e0) = uVar2;
    *(code **)(iVar3 + 8) = FUN_ram_02dd65a6;
  }
  return 1;
}
