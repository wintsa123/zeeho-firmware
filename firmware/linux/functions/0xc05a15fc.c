// 功能：向 sd 设备下发 SYNCHRONIZE CACHE 命令：按介质容量计算需要刷新的块数，执行带超时的命令，失败时打印结果和 sense 头，无法确定容量时返回错误。
// 名称：sd_sync_cache
// 地址：0xc05a15fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sd_sync_cache(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  byte abStack_3a [2];
  char cStack_38;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar5 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar5 + 900);
  iVar1 = *(int *)(*(int *)(iVar5 + 4) + 0x2a4);
  bVar6 = 3 < uVar2;
  if (uVar2 != 4) {
    bVar6 = uVar2 != 6;
  }
  if (!bVar6 || (uVar2 == 4 || uVar2 == 7)) {
    return 0xffffffed;
  }
  iVar4 = 3;
  do {
    uStack_30 = 0;
    uStack_32 = 0x35;
    uStack_2c = 0;
    uVar2 = scsi_execute_req_flags(iVar5,&uStack_32,3,0,0,abStack_3a,iVar1 << 1,5,0);
    if (uVar2 == 0) {
      return 0;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  sd_print_result(param_1,"Synchronize Cache(10) failed",uVar2);
  if ((int)(uVar2 << 4) < 0) {
    iVar1 = *(int *)(param_1 + 0x140);
    if (iVar1 != 0) {
      iVar1 = iVar1 + 0xc;
    }
    scsi_print_sense_hdr(*(undefined4 *)(param_1 + 4),iVar1,abStack_3a);
  }
  if (((abStack_3a[0] & 0x70) == 0x70) && (cStack_38 == ' ' || cStack_38 == ':')) {
switchD_c05a16ae_caseD_1:
    uVar3 = 0;
  }
  else {
    switch((uVar2 & 0xffffff) >> 0x10) {
    case 1:
    case 4:
      goto switchD_c05a16ae_caseD_1;
    case 2:
    case 0xb:
    case 0xc:
    case 0xd:
      uVar3 = 0xfffffff0;
      break;
    default:
      uVar3 = 0xfffffffb;
    }
  }
  return uVar3;
}
