// 功能：紧急重挂载所有文件系统为只读：遍历全局超级块，对可写活跃 sb 调 do_remount_sb(MS_RDONLY)，释放引用与 work 结构，最后打印完成日志
// 名称：do_emergency_remount
// 地址：0xc0494ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_emergency_remount(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if ((undefined4 **)DAT_c0819818 != &DAT_c0819818) {
    puVar3 = (undefined4 *)0x0;
    puVar2 = DAT_c0819818;
    do {
      if (puVar2[0x1f] != 0) {
        puVar2[0x14] = puVar2[0x14] + 1;
        down_write(puVar2 + 0x11);
        if (((puVar2[0x10] != 0) && (puVar2[0x1b] != 0)) &&
           ((puVar2[0xd] & 0x20000001) == 0x20000000)) {
          do_remount_sb(puVar2,1,0);
        }
        up_write(puVar2 + 0x11);
        if (puVar3 != (undefined4 *)0x0) {
          iVar1 = puVar3[0x14];
          puVar3[0x14] = iVar1 + -1;
          if (iVar1 + -1 == 0) {
            __put_super_part_0(puVar3);
            puVar3 = puVar2;
            goto LAB_c0494d3a;
          }
        }
        puVar3 = puVar2;
      }
LAB_c0494d3a:
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0819818);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = puVar3[0x14];
      puVar3[0x14] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        __put_super_part_0(puVar3);
      }
    }
  }
  kfree(param_1);
  printk("Emergency Remount complete\n");
  return;
}
