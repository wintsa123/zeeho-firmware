// 功能：HID 字符设备写：gadget 未打开或没有可用端点时返回 -ENODEV，写入长度超过 0x40 返回 -EMSGSIZE；分配缓冲并 arm_copy_from_user 拷贝用户数据，等待空闲请求，把数据填充到 usb_request 后 usb_ep_queue 到 IN 端点，返回写入长度。
// 名称：f_hidg_write
// 地址：0xc05dd42c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dd5c2) */
/* WARNING: Removing unreachable block (ram,0xc05dd5d2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint f_hidg_write(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  byte in_Q;
  undefined1 auStack_30 [4];
  uint uStack_2c;

  iVar1 = _DAT_c084a8f4;
  if (**(int **)(_DAT_c084a8f4 + 0x50) == 0) {
    printk(&DAT_c0778934);
    return 0xffffffed;
  }
  if (0x40 < param_3) {
    printk(&DAT_c0778958,param_3);
    return 0xffffffb5;
  }
  disableIRQinterrupts();
  iVar8 = _DAT_c084a8f4 + 0x58;
  if (iVar8 == *(int *)(_DAT_c084a8f4 + 0x58)) {
    printk(&DAT_c0778980,
           (uint)(byte)(((int)(param_3 - 0x40) < 0) << 4 | (param_3 == 0x40) << 3 |
                        (0x3f < param_3) << 2 | SBORROW4(param_3,0x40) << 1 | in_Q) << 0x1b);
    return 0xfffffff4;
  }
  piVar6 = *(int **)(_DAT_c084a8f4 + 0x58);
  iVar2 = *piVar6;
  piVar4 = (int *)piVar6[1];
  *(int **)(iVar2 + 4) = piVar4;
  *piVar4 = iVar2;
  *piVar6 = (int)piVar6;
  piVar6[1] = (int)piVar6;
  if (param_3 < 9) {
    iVar2 = piVar6[-9];
    if (iVar2 == 0) {
      uStack_2c = 8;
      goto LAB_c05dd4a2;
    }
    uStack_2c = 8;
  }
  else {
    if (piVar6[-9] != 0) {
      kfree();
      piVar6[-9] = 0;
    }
    uStack_2c = param_3;
LAB_c05dd4a2:
    iVar2 = __kmalloc(uStack_2c,0x2088020);
    piVar6[-9] = iVar2;
    if (iVar2 == 0) {
      printk(&DAT_c077899c);
      uVar7 = 0xfffffff4;
      goto LAB_c05dd552;
    }
  }
  uVar3 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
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
    piVar6[3] = 0;
    piVar6[-8] = param_3;
    uVar7 = usb_ep_queue(*(undefined4 *)(iVar1 + 0x50),piVar6 + -9,0x2080020);
    if (uVar7 == 0) {
      return param_3;
    }
    printk(&DAT_c07789b4);
  }
  else {
    uVar7 = 0xfffffff2;
    __memzero(iVar2 + (param_3 - uVar3),uVar3);
    printk(&DAT_c07789e8);
  }
LAB_c05dd552:
  if ((uStack_2c != 8) && (piVar6[-9] != 0)) {
    kfree();
    piVar6[-9] = 0;
  }
  disableIRQinterrupts();
  puVar5 = *(undefined4 **)(iVar1 + 0x5c);
  *(int **)(iVar1 + 0x5c) = piVar6;
  *piVar6 = iVar8;
  piVar6[1] = (int)puVar5;
  *puVar5 = piVar6;
  return uVar7;
}
