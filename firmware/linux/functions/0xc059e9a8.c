// 功能：主机 proc 文件写处理：限制长度（<0xc01），分配页并从用户态拷贝数据，转发给主机模板的 proc_write 回调处理，并释放页缓冲。
// 名称：proc_scsi_host_write
// 地址：0xc059e9a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_scsi_host_write(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar1 = PDE_DATA(*(undefined4 *)(param_1 + 0x10));
  if (param_3 < 0xc01) {
    if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x5c) == 0) {
      uVar4 = 0xffffffea;
    }
    else {
      iVar2 = __get_free_pages(0x24000c0,0);
      if (iVar2 == 0) {
        uVar4 = 0xfffffff4;
      }
      else {
        uVar3 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
        if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          uVar3 = arm_copy_from_user(iVar2,param_2,param_3);
        }
        else {
          uVar3 = param_3;
        }
        if (uVar3 == 0) {
          uVar4 = (**(code **)(*(int *)(iVar1 + 0x4c) + 0x5c))(iVar1,iVar2,param_3);
        }
        else {
          uVar4 = 0xfffffff2;
          __memzero(iVar2 + (param_3 - uVar3),uVar3);
        }
      }
      free_pages(iVar2,0);
    }
  }
  else {
    uVar4 = 0xffffffb5;
  }
  return uVar4;
}
