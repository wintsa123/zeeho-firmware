// 功能：输出 cgroup 文件系统挂载选项：已挂载控制器、noprefix/xattr、release_agent、clone_children 和 name 等。
// 名称：cgroup_show_options
// 地址：0xc0457114
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_show_options(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  puVar5 = *(undefined1 **)(*(int *)(*param_2 + 0x40) + 0xa8);
  if (puVar5 != &DAT_c0841108) {
    puVar2 = &DAT_c0817d14;
    uVar4 = 0;
    puVar6 = &DAT_c06d0dd8;
    while( true ) {
      if ((1 << (uVar4 & 0xff) & *(uint *)(puVar5 + 4)) != 0) {
        uVar7 = puVar2[0x13];
        seq_putc(param_1,0x2c);
        seq_escape(param_1,uVar7,&DAT_c075159c);
      }
      if (uVar4 == 6) break;
      uVar4 = uVar4 + 1;
      puVar2 = (undefined4 *)*puVar6;
      puVar6 = puVar6 + 1;
    }
  }
  if (*(int *)(puVar5 + 0x138) << 0x1e < 0) {
    seq_puts(param_1,",noprefix");
    if (*(int *)(puVar5 + 0x138) << 0x1d < 0) goto LAB_c04571b8;
LAB_c0457184:
    cVar1 = puVar5[0x154];
  }
  else {
    if (-1 < *(int *)(puVar5 + 0x138) << 0x1d) goto LAB_c0457184;
LAB_c04571b8:
    seq_puts(param_1,",xattr");
    cVar1 = puVar5[0x154];
  }
  if (cVar1 != '\0') {
    seq_putc(param_1,0x2c);
    seq_escape(param_1,"release_agent",&DAT_c075159c);
    if (puVar5 + 0x154 != (undefined1 *)0x0) {
      seq_putc(param_1,0x3d);
      seq_escape(param_1,puVar5 + 0x154,", \t\n\\");
      iVar3 = *(int *)(puVar5 + 0x78);
      goto joined_r0xc0457210;
    }
  }
  iVar3 = *(int *)(puVar5 + 0x78);
joined_r0xc0457210:
  if (iVar3 << 0x1e < 0) {
    seq_puts(param_1,",clone_children");
    cVar1 = puVar5[0x1154];
  }
  else {
    cVar1 = puVar5[0x1154];
  }
  if (cVar1 != '\0') {
    seq_putc(param_1,0x2c);
    seq_escape(param_1,"name",&DAT_c075159c);
    if (puVar5 + 0x1154 != (undefined1 *)0x0) {
      seq_putc(param_1,0x3d);
      seq_escape(param_1,puVar5 + 0x1154,", \t\n\\");
      return 0;
    }
  }
  return 0;
}
