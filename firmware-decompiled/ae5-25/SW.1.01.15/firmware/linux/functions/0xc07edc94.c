// 功能：初始化初始网络命名空间：分配通用 netns 结构，初始化 idr、安全随机数、rtnl 与各协议子系统并注册 pernet，失败时触发 panic。
// 名称：net_ns_init
// 地址：0xc07edc94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 net_ns_init(void)

{
  undefined4 ****ppppuVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_40;
  undefined4 ****ppppuStack_3c;
  undefined4 ****ppppuStack_38;
  undefined1 auStack_34 [24];

  iVar2 = net_alloc_generic();
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("Could not allocate generic netns");
  }
  DAT_c082e988 = iVar2;
  mutex_lock(&DAT_c082eb74);
  DAT_c082e2cc = 1;
                    /* WARNING: Read-only address (ram,0xc082e2c8) is written */
  DAT_c082e2c8 = 1;
  ppppuStack_3c = &ppppuStack_3c;
  ppppuStack_38 = &ppppuStack_3c;
  get_random_bytes(&DAT_c082e2d0,4);
  DAT_c082e378 = 1;
  DAT_c082e2f8 = &DAT_c0808774;
  idr_init(&DAT_c082e300);
  puVar3 = &DAT_c082eba0;
  iVar2 = 0;
  do {
    if (puVar3 == &DAT_c082eba0) {
      if (iVar2 == 0) {
        DAT_c084beac = 1;
        rtnl_lock();
        DAT_c082e2e0 = &DAT_c082eba8;
        DAT_c082e2e4 = DAT_c082ebac;
        *DAT_c082ebac = &DAT_c082e2e0;
        DAT_c082ebac = &DAT_c082e2e0;
        rtnl_unlock();
        mutex_unlock(&DAT_c082eb74);
        iVar2 = register_pernet_subsys(&DAT_c07fc2e8);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          panic("Could not register network namespace subsystems");
        }
        rtnl_register(0,0x58,0xc06221c5,0,0);
        rtnl_register(0,0x5a,0xc0622285,0xc0621ed1,0);
        return 0;
      }
LAB_c07edd64:
                    /* WARNING: Subroutine does not return */
      panic("Could not setup the initial network namespace");
    }
    iVar2 = ops_init_constprop_0(puVar3);
    ppppuVar1 = ppppuStack_3c;
    if (iVar2 < 0) {
      ppppuStack_3c[1] = &DAT_c082e2f0;
      ppppuStack_3c = &DAT_c082e2f0;
      DAT_c082e2f0 = ppppuVar1;
      DAT_c082e2f4 = &ppppuStack_3c;
      for (puVar4 = (undefined4 *)puVar3[1]; puVar4 != &DAT_c082eba0;
          puVar4 = (undefined4 *)puVar4[1]) {
        ops_exit_list(puVar4,&ppppuStack_3c);
      }
      while (puVar3 = (undefined4 *)puVar3[1], puVar3 != &DAT_c082eba0) {
        if ((puVar3[6] != 0) && (puVar3[5] != 0)) {
          ops_free_list_part_0(puVar3,&ppppuStack_3c);
        }
      }
      uStack_40 = 0xc0443039;
      __wait_rcu_gp(0,1,&uStack_40,auStack_34);
      goto LAB_c07edd64;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}
