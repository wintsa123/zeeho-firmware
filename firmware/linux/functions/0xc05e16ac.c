// 功能：IAP 字符设备写：打印 iap_write 日志，按全局缓冲索引 DAT_c084aa24 用 __kmalloc 分配 param_3 字节发送缓冲，记录长度并用 arm_copy_from_user 拷贝用户数据，内存不足返回 -ENOMEM；随后通过 iap_alloc_ep_req 分配请求并把缓冲交给 IAP IN 端点 usb_ep_queue，返回写入字节数或错误码。
// 名称：iap_write
// 地址：0xc05e16ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint iap_write(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_98 [128];

  printk(&DAT_c0779bb8,"iap_write",0xca,param_3);
  uVar5 = (uint)DAT_c084aa24;
  uVar1 = __kmalloc(param_3,0x2080020);
  uVar3 = (uint)DAT_c084aa24;
  *(undefined4 *)(uVar5 * 8 + -0x3f7b56b0) = uVar1;
  iVar6 = *(int *)(uVar3 * 8 + -0x3f7b56b0);
  if (iVar6 != 0) {
    *(uint *)(&DAT_c084a94c + uVar3 * 8) = param_3;
    uVar3 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(iVar6,param_2,param_3);
    }
    else {
      uVar3 = param_3;
    }
    if (uVar3 != 0) {
      __memzero(iVar6 + (param_3 - uVar3),uVar3);
      return 0xfffffff2;
    }
    puVar2 = (undefined4 *)iap_alloc_ep_req(_DAT_c084aa28);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)((uint)DAT_c084aa24 * 8 + -0x3f7b56b0);
      uVar1 = _DAT_c084aa28;
      uVar4 = *(undefined4 *)(&DAT_c084a94c + (uint)DAT_c084aa24 * 8);
      puVar2[7] = 0xc05dc299;
      puVar2[1] = uVar4;
      iVar6 = usb_ep_queue(uVar1,puVar2,0x2080020);
      if (iVar6 != 0) {
        printk(&DAT_c0779bcc);
      }
      printk(&DAT_c0779bec);
      return param_3;
    }
  }
  return 0xfffffff4;
}
