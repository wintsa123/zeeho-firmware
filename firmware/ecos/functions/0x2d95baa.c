// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9c2fe、FUN_ram_02d10b6c、FUN_ram_02e6869e，使用字符串 "[H264]ERROR, %s:%d\t%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d95baa
// 地址：0x2d95baa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d95baa(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  iVar4 = *(int *)(param_1 + 0x1d0);
  iVar3 = *(int *)(iVar4 + 0x2d400);
  *(int *)(iVar3 + 0xa5340) = iVar3 + 0x91fd8;
  *(int *)(iVar3 + 0xa533c) = iVar3 + 0x91ca0;
  *(int *)(iVar3 + 0x92004) = iVar3 + 0x91ca0;
  iVar3 = *(int *)(param_1 + 0x308);
  uVar5 = (uint)*(byte *)(iVar4 + 0x2d2cf);
  uVar1 = *(uint *)(iVar3 + 0x3c0) & 0x3ffff;
  *(uint *)(unaff_gp + 0x1829c + uVar5 * 0xc) = uVar1;
  *(uint *)(iVar4 + 0x30) = uVar1;
  *(undefined4 *)(iVar4 + 0x34) = 0x800;
  FUN_ram_02d9c2fe();
  *(uint *)(iVar4 + 0x2d270) = *(uint *)(iVar3 + 0x3c4) & 0x3ffff;
  uVar1 = *(uint *)(iVar3 + 0x3bc) & 0x3ffff;
  *(uint *)(unaff_gp + 0x1846c + uVar5 * 4) = uVar1;
  FUN_ram_02d10b6c(uVar1 * 0x400 + 0x40000000,0xff,0x4000);
  uVar1 = *(uint *)(iVar3 + 0x3cc) & 0x3ffff;
  *(uint *)(unaff_gp + 0x1841c + uVar5 * 4) = uVar1;
  *(uint *)(unaff_gp + 0x1840c + uVar5 * 4) = uVar1;
  if ((*(byte *)(iVar4 + 0x2d340) >> 2 & 1) != 0) {
    uVar1 = *(uint *)(iVar3 + 0x3c8) & 0x3ffff;
    *(uint *)(unaff_gp + 0x18a2c + uVar5 * 4) = uVar1;
    *(uint *)(iVar4 + 0x2d314) = uVar1;
  }
  iVar2 = *(int *)(iVar3 + 0x3d8) << 10;
  *(int *)(unaff_gp + 0x1883c + uVar5 * 4) = iVar2;
  *(int *)(iVar4 + 0x2d3c8) = iVar2;
  if (iVar2 == 0) {
    FUN_ram_02e6869e("[H264]ERROR, %s:%d\t%s\n","avd/codec/h264vid.c",0x54f,"H264_CmaInitBufConfig")
    ;
  }
  iVar2 = *(int *)(iVar3 + 0x3dc) << 10;
  *(int *)(unaff_gp + 0x1884c + uVar5 * 4) = iVar2;
  *(int *)(iVar4 + 0x2d3cc) = iVar2;
  if (iVar2 == 0) {
    FUN_ram_02e6869e("[H264]ERROR, %s:%d\t%s\n","avd/codec/h264vid.c",0x555,"H264_CmaInitBufConfig")
    ;
  }
  iVar2 = *(int *)(iVar3 + 0x3e0) << 10;
  *(int *)(unaff_gp + 0x1845c + uVar5 * 4) = iVar2;
  *(int *)(iVar4 + 0x2d3d0) = iVar2;
  if (iVar2 == 0) {
    FUN_ram_02e6869e("[H264]ERROR, %s:%d\t%s\n","avd/codec/h264vid.c",0x55b,"H264_CmaInitBufConfig")
    ;
  }
  iVar4 = *(int *)(iVar4 + 0x2d400);
  *(uint *)(iVar4 + 0x5c) = (*(uint *)(iVar3 + 0x3d0) & 0x3ffff) << 10 | 0x40000000;
  *(uint *)(iVar4 + 0x60) = (*(uint *)(iVar3 + 0x3d4) & 0x3ffff) << 10 | 0x40000000;
  return;
}
