// 功能：创建 socket 核心流程：校验 family/type，分配 socket inode，按 family 触发 net-pf-%d 模块自动加载、try_module_get 取协议 ops，调用协议 create 并执行安全钩子，失败时释放 socket 和模块。
// 名称：__sock_create
// 地址：0xc0616954
// 组件：Linux
// 反编译器：Ghidra 12.2

int __sock_create(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int *param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_a0 [128];

  if (param_2 < 0x2b) {
    if (param_3 < 0xb) {
      if ((param_2 == 2 && param_3 == 10) && (param_2 = 0x11, DAT_c0800de8 == '\0')) {
        DAT_c0800de8 = '\x01';
        param_2 = 0x11;
        printk(&DAT_c078384c,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x30c);
      }
      iVar1 = sock_alloc();
      if (iVar1 == 0) {
        iVar1 = net_ratelimit();
        iVar2 = -0x17;
        if (iVar1 != 0) {
          printk(&DAT_c0783878);
          iVar2 = -0x17;
        }
      }
      else {
        *(short *)(iVar1 + 4) = (short)param_3;
        if (*(int *)(&DAT_c0800d3c + param_2 * 4) == 0) {
          __request_module(1,"net-pf-%d",param_2);
        }
        iVar4 = *(int *)(&DAT_c0800d3c + param_2 * 4);
        if ((iVar4 == 0) || (iVar2 = try_module_get(*(undefined4 *)(iVar4 + 8)), iVar2 == 0)) {
          iVar2 = -0x61;
        }
        else {
          iVar2 = (**(code **)(iVar4 + 4))(param_1,iVar1,param_4,param_6);
          if (-1 < iVar2) {
            iVar2 = -0x61;
            iVar3 = try_module_get(*(undefined4 *)(*(int *)(iVar1 + 0x18) + 4));
            if (iVar3 != 0) {
              module_put(*(undefined4 *)(iVar4 + 8));
              *param_5 = iVar1;
              return 0;
            }
          }
          *(undefined4 *)(iVar1 + 0x18) = 0;
          module_put(*(undefined4 *)(iVar4 + 8));
        }
        sock_release(iVar1);
      }
    }
    else {
      iVar2 = -0x16;
    }
  }
  else {
    iVar2 = -0x61;
  }
  return iVar2;
}
