// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e35e、FUN_ram_02d7e318、FUN_ram_02e6869e，使用字符串 "sdRemainingFrameSize == uSrcDataLength the l…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d93262
// 地址：0x2d93262
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d93262(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = FUN_ram_02d7e35e(uVar3);
  iVar2 = FUN_ram_02d7e318(uVar3);
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar2 == *(int *)(param_1 + 8) - *(int *)(param_1 + 4)) {
    FUN_ram_02e6869e("sdRemainingFrameSize == uSrcDataLength  the last data of a chunk...\n");
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x2d344);
  }
  FUN_ram_02e6869e("H264_DoH264VideoDropChunk sdFrameSize %d sdRemainingFrameSize %d\n",uVar1,iVar2)
  ;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  return 0;
}
