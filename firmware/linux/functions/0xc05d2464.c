// 功能：configfs 写 UDC 属性：复制写入字符串并去换行；值为空时注销 Gadget，否则保存 UDC 名称并调用 usb_gadget_probe_driver 将 gadget 绑定到该 UDC 注册驱动。
// 名称：gadget_dev_desc_UDC_store
// 地址：0xc05d2464
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d2478) */

int gadget_dev_desc_UDC_store(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  pcVar1 = (char *)kstrdup(param_2,0x24000c0,param_3,param_4,param_4);
  if (pcVar1 == (char *)0x0) {
    iVar3 = -0xc;
  }
  else {
    iVar4 = param_1 + 400;
    cVar2 = pcVar1[param_3 + -1];
    bVar5 = cVar2 == '\n';
    if (bVar5) {
      cVar2 = '\0';
    }
    if (bVar5) {
      pcVar1[param_3 + -1] = cVar2;
    }
    mutex_lock(iVar4);
    if (*pcVar1 == '\0') {
      iVar3 = unregister_gadget(param_1);
      if (iVar3 == 0) {
        kfree(pcVar1);
LAB_c05d24e4:
        mutex_unlock(iVar4);
        return param_3;
      }
    }
    else {
      iVar3 = -0x10;
      if (*(int *)(param_1 + 0x244) == 0) {
        *(char **)(param_1 + 0x244) = pcVar1;
        iVar3 = usb_gadget_probe_driver(param_1 + 0x1e0);
        if (iVar3 == 0) goto LAB_c05d24e4;
        *(undefined4 *)(param_1 + 0x244) = 0;
      }
    }
    kfree(pcVar1);
    mutex_unlock(iVar4);
  }
  return iVar3;
}
