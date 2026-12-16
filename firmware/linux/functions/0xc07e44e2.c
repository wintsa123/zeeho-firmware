// 功能：初始化单个 cgroup 子系统：持锁初始化其 idr，调用 init_and_link_css 建立并链接根 css、分配 cgroup id 并通过 online_css 上线，随后解锁。
// 名称：cgroup_init_subsys
// 地址：0xc07e44e2
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_init_subsys(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  mutex_lock(&DAT_c08175d8);
  idr_init(param_1 + 0x15);
  param_1[0x1b] = param_1 + 0x1b;
  param_1[0x1c] = param_1 + 0x1b;
  param_1[0x14] = &DAT_c0841108;
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0xc0841118;
  }
  else {
    uVar2 = *(undefined4 *)(&DAT_c0841108 + (param_1[0x11] + 0x27) * 4);
  }
  uVar3 = (*(code *)*param_1)(uVar2);
  if (uVar3 < 0xfffff001) {
    init_and_link_css(uVar3,param_1,0xc0841118);
    *(uint *)(uVar3 + 0x3c) = *(uint *)(uVar3 + 0x3c) | 1;
    if (param_2 == 0) {
      iVar4 = cgroup_idr_alloc_constprop_0(param_1 + 0x15,uVar3,1,2);
      *(int *)(uVar3 + 0x38) = iVar4;
      if (iVar4 < 0) goto LAB_c07e45da;
    }
    else {
      *(undefined4 *)(uVar3 + 0x38) = 1;
    }
    uVar5 = param_1[0x11];
    (&DAT_c0817554)[uVar5] = uVar3;
    DAT_c08008ce = (ushort)(param_1[0xc] != 0) << (uVar5 & 0xff) | DAT_c08008ce;
    DAT_c08008d0 = DAT_c08008d0 | (ushort)(param_1[0xd] != 0) << (uVar5 & 0xff);
    DAT_c08008d2 = (ushort)(param_1[0xe] != 0) << (uVar5 & 0xff) | DAT_c08008d2;
    DAT_c08008d4 = DAT_c08008d4 | (ushort)(param_1[10] != 0) << (uVar5 & 0xff);
    if (((undefined4 **)DAT_c0803ee0 == &DAT_c0803ee0) && (iVar4 = online_css(uVar3), iVar4 == 0)) {
      mutex_unlock(&DAT_c08175d8);
      return;
    }
  }
LAB_c07e45da:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07e45da);
  (*pcVar1)();
}
