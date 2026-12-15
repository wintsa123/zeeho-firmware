// 功能：注销时清理 ctl_table 的目录链接：对表项链中每个有名表项，用 xlate_dir(根,父目录) 找到所在 ctl_dir，再 find_entry 按 procname 查找已注册条目；找不到、类型不匹配（目录应仍为目录、符号链接的 +4 应等于表项 +0x18）时 printk 告警并打印目录路径；找到则 drop_sysctl_table 释放其引用。
// 名称：put_links
// 地址：0xc04ca864
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_links(int *param_1)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char *__s;
  undefined4 auStack_2c [2];

  if ((undefined *)param_1[7] != &DAT_c0819d98) {
    iVar7 = param_1[8];
    iVar6 = param_1[6];
    uVar1 = xlate_dir(&DAT_c0819d98,iVar7);
    if (uVar1 < 0xfffff001) {
      puVar5 = (undefined4 *)*param_1;
      __s = (char *)*puVar5;
      while (__s != (char *)0x0) {
        sVar2 = strlen(__s);
        iVar3 = find_entry(auStack_2c,uVar1,__s,sVar2);
        if (iVar3 == 0) {
LAB_c04ca8f8:
          printk(&DAT_c0757dac);
          sysctl_print_dir(iVar7);
          printk(&DAT_c0757dd8,__s);
        }
        else {
          uVar4 = *(ushort *)(iVar3 + 0xc) & 0xf000;
          if (uVar4 == 0x4000) {
            if ((*(ushort *)(puVar5 + 3) & 0xf000) != 0x4000) goto LAB_c04ca8f8;
          }
          else if ((uVar4 != 0xa000) || (*(int *)(iVar3 + 4) != iVar6)) goto LAB_c04ca8f8;
          drop_sysctl_table(auStack_2c[0]);
        }
        puVar5 = puVar5 + 9;
        __s = (char *)*puVar5;
      }
    }
  }
  return;
}
