// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5c1b4、FUN_ram_02e6869e，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，按多分支选择处理路径。
// 名称：FUN_ram_02e5d5fc
// 地址：0x2e5d5fc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e5d5fc(uint param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int unaff_gp;

  uVar1 = FUN_ram_02e5c1b4(0);
  if ((uVar1 < 2) || (uVar1 == 4)) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_mem.c","GetBsBufBase",0x165);
    pcVar2 = "DSP_UpdateBsInfo::e:invalid state:%d \n";
    param_1 = uVar1;
  }
  else {
    if (param_1 - 1 < 0xc) {
      iVar3 = *(int *)(unaff_gp + 0x1260);
      switch(param_1) {
      case 1:
        uVar1 = (uint)*(ushort *)(iVar3 + 4);
        break;
      case 2:
        uVar1 = (uint)*(ushort *)(iVar3 + 6);
        break;
      case 3:
        uVar1 = (uint)*(ushort *)(iVar3 + 8);
        break;
      case 4:
        uVar1 = (uint)*(ushort *)(iVar3 + 10);
        break;
      case 5:
        uVar1 = (uint)*(ushort *)(iVar3 + 0xc);
        break;
      case 6:
        uVar1 = (uint)*(ushort *)(iVar3 + 0xe);
        break;
      case 7:
        uVar1 = (uint)*(ushort *)(iVar3 + 0x10);
        break;
      case 8:
        uVar1 = (uint)*(ushort *)(iVar3 + 0x30);
        break;
      case 9:
        uVar1 = (uint)*(ushort *)(iVar3 + 0x1e);
        break;
      case 10:
        uVar1 = (uint)*(ushort *)(iVar3 + 0x2e);
        break;
      case 0xb:
        uVar1 = (uint)*(ushort *)(iVar3 + 0x1ec);
        break;
      case 0xc:
        uVar1 = (uint)*(ushort *)(iVar3 + 0x24);
      }
      iVar3 = (uVar1 & 0xff | uVar1) * 0x8000;
      if ((uVar1 & 0xff) == 0 && uVar1 == 0) {
        return iVar3;
      }
      return iVar3 + *(int *)(unaff_gp + 0x1274);
    }
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_mem.c","GetBsBufBase",0x19e);
    pcVar2 = "DSP_UpdateBsInfo::wrong media id:%d\n";
  }
  FUN_ram_02e6869e(pcVar2,param_1);
  return 0;
}
