// 功能：读取 capacity_10。
// 名称：read_capacity_10
// 地址：0xc05a14cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint read_capacity_10(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_48;
  int iStack_44;
  byte bStack_40;
  char cStack_3f;
  char cStack_3e;
  char cStack_3d;
  undefined1 uStack_38;
  undefined1 auStack_37 [19];

  iStack_44 = 10;
  iVar5 = 3;
  uStack_48 = 0;
  do {
    uStack_38 = 0x25;
    __memzero(auStack_37,9);
    __memzero(param_3,8);
    iVar1 = scsi_execute_req_flags(param_2,&uStack_38,2,param_3,8,&bStack_40,1000,5,0);
    iVar2 = media_not_present(param_1,&bStack_40);
    if (iVar2 != 0) {
      return 0xffffffed;
    }
    if (iVar1 == 0) {
LAB_c05a14e6:
      iVar5 = iVar5 + -1;
    }
    else {
      if ((bStack_40 & 0x70) != 0x70) {
        uStack_48 = 0;
        goto LAB_c05a14e6;
      }
      if (((cStack_3f != '\x06') || (cStack_3e != ')')) || (cStack_3d != '\0')) {
        uStack_48 = 1;
        goto LAB_c05a14e6;
      }
      iStack_44 = iStack_44 + -1;
      uStack_48 = 1;
      if (iStack_44 < 1) goto LAB_c05a14e6;
    }
    if (iVar1 == 0 || iVar5 == 0) {
      if (iVar1 == 0) {
        uVar3 = *param_3;
        uVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        uVar3 = param_3[1];
        uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        if ((uVar4 == 0xffffffff & *(byte *)(param_2 + 0xac) >> 4) == 0) {
          *(uint *)(param_1 + 0x16c) = uVar3;
          *(uint *)(param_1 + 0x148) = uVar4 + 1;
          *(uint *)(param_1 + 0x14c) = (uint)(0xfffffffe < uVar4);
          return uVar3;
        }
        *(uint *)(param_1 + 0x16c) = uVar3;
        *(undefined4 *)(param_1 + 0x148) = 0;
        *(undefined4 *)(param_1 + 0x14c) = 0;
      }
      else {
        sd_print_result(param_1,"Read Capacity(10) failed",iVar1);
        read_capacity_error(param_1,param_2,&bStack_40,uStack_48,iVar1);
        uVar3 = 0xffffffea;
      }
      return uVar3;
    }
  } while( true );
}
