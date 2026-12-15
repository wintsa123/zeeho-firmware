// 功能：发送 MODE SELECT(6/10) 向设备写入模式参数页，完成数据拷贝和结果检查。
// 名称：scsi_mode_select
// 地址：0xc0599054
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
scsi_mode_select(int param_1,int param_2,int param_3,undefined4 param_4,void *param_5,size_t param_6
                ,undefined4 param_7,undefined4 param_8,int param_9,undefined4 param_10)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 uStack_2a;
  byte bStack_29;
  undefined1 uStack_26;
  undefined1 uStack_23;
  undefined1 uStack_22;

  __memzero(&uStack_2a,10);
  if (param_2 == 0) {
    bStack_29 = 0;
  }
  else {
    bStack_29 = 0x10;
  }
  if (param_3 != 0) {
    bStack_29 = bStack_29 | 1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xaa) << 0x1f) < 0) {
    if ((int)param_6 < 0x10000) {
      iVar8 = param_6 + 8;
      pbVar6 = (byte *)__kmalloc(iVar8,0x24000c0);
      if (pbVar6 == (byte *)0x0) {
        return 0xfffffff4;
      }
      mmiocpy(pbVar6 + 8,param_5,param_6);
      bVar1 = *(byte *)(param_9 + 9);
      uVar4 = *(ushort *)(param_9 + 4);
      *(undefined2 *)(pbVar6 + 2) = *(undefined2 *)(param_9 + 6);
      pbVar6[4] = bVar1 & 1;
      *(ushort *)(pbVar6 + 6) = uVar4 << 8 | uVar4 >> 8;
      pbVar6[0] = 0;
      pbVar6[1] = 0;
      pbVar6[5] = 0;
      uStack_22 = (undefined1)iVar8;
      uStack_2a = 0x55;
      uStack_23 = (undefined1)((uint)iVar8 >> 8);
      goto LAB_c0599130;
    }
  }
  else if ((((int)param_6 < 0x100) && (*(ushort *)(param_9 + 4) < 0x100)) &&
          (bVar1 = *(byte *)(param_9 + 9), (bVar1 & 1) == 0)) {
    iVar8 = param_6 + 4;
    pbVar6 = (byte *)__kmalloc(iVar8,0x24000c0);
    if (pbVar6 == (byte *)0x0) {
      return 0xfffffff4;
    }
    mmiocpy(pbVar6 + 4,param_5,param_6);
    bVar2 = *(byte *)(param_9 + 6);
    bVar3 = *(byte *)(param_9 + 7);
    uVar5 = *(undefined2 *)(param_9 + 4);
    *pbVar6 = bVar1 & 1;
    pbVar6[1] = bVar2;
    pbVar6[2] = bVar3;
    pbVar6[3] = (byte)uVar5;
    uStack_26 = (undefined1)iVar8;
    uStack_2a = 0x15;
LAB_c0599130:
    uVar7 = scsi_execute_req_flags(param_1,&uStack_2a,1,pbVar6,iVar8,param_10,param_7,param_8,0);
    kfree(pbVar6);
    return uVar7;
  }
  return 0xffffffea;
}
