// 功能：磁盘几何参数（CHS）获取：按当前容量与块大小计算柱面/磁头/扇区，优先调用磁盘驱动自定义 get_geometry 回调，缺省用 scsicam_bios_param 计算。
// 名称：sd_getgeo
// 地址：0xc05a0700
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sd_getgeo(int param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x210);
  piVar6 = *(int **)(iVar3 + 4);
  uVar1 = *(uint *)(iVar3 + 0x148);
  iVar4 = LZCOUNT(piVar6[0x17]);
  uVar2 = uVar1 << (0x16U - iVar4 & 0xff);
  pcVar5 = *(code **)(*(int *)(*piVar6 + 0x4c) + 0x50);
  uVar1 = *(int *)(iVar3 + 0x14c) << (0x16U - iVar4 & 0xff) | uVar1 << (0xfffffff6U - iVar4 & 0xff)
          | uVar1 >> iVar4 + 10;
  uStack_30 = 0x40;
  uStack_28 = uVar2 >> 0xb | uVar1 << 0x15;
  uStack_2c = 0x20;
  if (pcVar5 == (code *)0x0) {
    scsicam_bios_param();
  }
  else {
    (*pcVar5)(piVar6,param_1,uVar2,uVar1,&uStack_30);
  }
  param_2[1] = (char)uStack_2c;
  *param_2 = (char)uStack_30;
  *(short *)(param_2 + 2) = (short)uStack_28;
  return 0;
}
